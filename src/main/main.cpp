#include "../Linked List/FoundItemLinkedList.h"
#include "../BST/BST.H"
#include "../Claim.h"
#include "../queue/ClaimQueue.h"
#include "../stack/RecentClaimsStack.h"
#include "../search-sort/SearchSort.h"
#include <iostream>
using namespace std;

static void copyText(char destination[], const char source[], int size) {
    int i = 0;
    while (i < size - 1 && source[i] != '\0') {
        destination[i] = source[i];
        i++;
    }
    destination[i] = '\0';
}

static char lowerChar(char value) {
    if (value >= 'A' && value <= 'Z')
     return value + ('a' - 'A');
    return value;
}

static int compareTextIgnoreCase(const char first[], const char second[]) {
    int i = 0;
    while (first[i] != '\0' && second[i] != '\0') {
        char a = lowerChar(first[i]);
        char b = lowerChar(second[i]);
        if (a != b) return a - b;
        i++;
    }
    return lowerChar(first[i]) - lowerChar(second[i]);
}

static bool readText(const char prompt[], char destination[], int size) {
    while (true) {
        cout << prompt;
        cin.getline(destination, size);
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Input is too long. Try again.\n";
            continue;
        }
        return true;
    }
}

static int readInt(const char prompt[], int minimum, int maximum) {
    char line[40];
    while (true) {
        cout << prompt;
        cin.getline(line, 40);
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid number. Try again.\n";
            continue;
        }
        if (line[0] == '\0') {
            cout << "Enter a number.\n";
            continue;
        }
        int value = 0;
        bool valid = true;
        for (int i = 0; line[i] != '\0'; i++) {
            if (line[i] < '0' || line[i] > '9') {
                valid = false;
                break;
            }
            int digit = line[i] - '0';
            if (value > (maximum - digit) / 10) {
                valid = false;
                break;
            }
            value = value * 10 + digit;
        }
        if (valid && value >= minimum && value <= maximum) return value;
        cout << "Enter a number between " << minimum << " and " << maximum << ".\n";
    }
}

int main() {
    BSTNode* root = NULL;
    int choice;

    do {
        cout << "\n===== Campus Lost and Found =====\n";
        cout << "1. Add Item\n2. Delete Item\n3. Search Item\n4. Update Item\n";
        cout << "5. Display Items\n";
        cout << "6. Display Items Sorted by Tag (BST Inorder)\n";
        cout << "7. Display Items in BST Preorder (Root-Left-Right)\n";
        cout << "8. Search By Name\n9. Search By Category\n10. Sort By Tag\n";
        cout << "11. Sort By Name\n12. Submit Claim\n13. Display Claims\n";
        cout << "14. Process Claim\n15. Recent Claims\n16. Exit\n";
        choice = readInt("Enter choice: ", 1, 16);

        switch (choice) {
        case 1: {
            FoundItem item;
            do {
                item.tag = readInt("Enter tag: ", 1, 999999);
                if (searchFoundItem(item.tag) != NULL)
                    cout << "This tag already exists. Enter another tag.\n";
            } while (searchFoundItem(item.tag) != NULL);

            readText("Enter name: ", item.itemName, 100);
            readText("Enter category: ", item.category, 50);
            readText("Enter color: ", item.color, 50);
            readText("Enter location: ", item.locationFound, 100);
            readText("Enter date: ", item.dateFound, 30);
            readText("Enter description: ", item.description, 250);
            do {
                readText("Enter status (Available/Claimed/Returned): ", item.status, 20);
                if (compareTextIgnoreCase(item.status, "Available") != 0 &&
                    compareTextIgnoreCase(item.status, "Claimed") != 0 &&
                    compareTextIgnoreCase(item.status, "Returned") != 0)
                    cout << "Invalid status.\n";
            } while (compareTextIgnoreCase(item.status, "Available") != 0 &&
                     compareTextIgnoreCase(item.status, "Claimed") != 0 &&
                     compareTextIgnoreCase(item.status, "Returned") != 0);

            if (insertFoundItem(item)) {
                insert(root, searchFoundItem(item.tag));
                cout << "Item added.\n";
            }
            break;
        }
        case 2: {
            int tag = readInt("Enter tag: ", 1, 999999);
            if (searchFoundItem(tag) == NULL) cout << "Item not found.\n";
            else if (hasPendingClaimForItem(tag)) cout << "Cannot delete this item. It has a pending claim.\n";
            else {
                deleteNode(root, tag);
                deleteFoundItem(tag);
                cout << "Item deleted.\n";
            }
            break;
        }
        case 3: {
            int tag = readInt("Enter tag: ", 1, 999999);
            FoundItem* item = search(root, tag);
            if (item == NULL) cout << "Item not found.\n";
            else {
                cout << "Tag: " << item->tag << '\n' << "Name: " << item->itemName << '\n'
                     << "Category: " << item->category << '\n' << "Color: " << item->color << '\n'
                     << "Location: " << item->locationFound << '\n' << "Date: " << item->dateFound << '\n'
                     << "Description: " << item->description << '\n' << "Status: " << item->status << '\n';
            }
            break;
        }
        case 4: {
            int tag = readInt("Enter tag: ", 1, 999999);
            updateFoundItem(tag);
            break;
        }
        case 5:
            displayAllFoundItems();
            break;
        case 6:
            inorderTraversal(root);
            break;
        case 7:
            preorderTraversal(root);
            break;
        case 8:
        case 9: {
            int n = getSize();
            if (n == 0) { cout << "No items to search.\n"; break; }
            FoundItem* items = new FoundItem[n];
            int* results = new int[n];
            copyFoundItems(items, n);
            char key[100]; 

            if (choice == 8) 
            readText("Enter name: ", key, 100); 

            else readText("Enter category: ", key, 100);
            int found = linearSearch(items, n, key, choice == 8 ? 1 : 2, results);
            if (found == 0)
             cout << "No matching items found.\n";

            for (int i = 0; i < found; i++) {
                FoundItem& item = items[results[i]];
                cout << item.tag << " | " << item.itemName << " | " << item.category << '\n';
            }
            
            delete[] items;
            delete[] results;
            break;
        }
        case 10:
        case 11: {
            int n = getSize();
            if (n == 0) { cout << "No items to sort.\n"; break; }
            FoundItem* items = new FoundItem[n];
            copyFoundItems(items, n);
            bubbleSort(items, n, choice == 10 ? 1 : 2);
            for (int i = 0; i < n; i++) 
             cout << items[i].tag << " | " << items[i].itemName << '\n';
            delete[] items;
            break;
        }
        case 12: {
            Claim claim;
            claim.claimId = readInt("Enter claim ID: ", 1, 999999);
            claim.itemTag = readInt("Enter item tag: ", 1, 999999);
            FoundItem* item = search(root, claim.itemTag);
            if (item == NULL) { cout << "Item not found.\n"; break; }
            if (compareTextIgnoreCase(item->status, "Available") != 0) {
                cout << "This item is not available for claiming.\n";
                break;
            }
            readText("Enter student ID: ", claim.studentId, 50);
            readText("Enter student name: ", claim.studentName, 100);
            readText("Enter description: ", claim.claimDescription, 250);
            readText("Enter date: ", claim.dateSubmitted, 30);
            if (enqueue(claim)) cout << "Claim submitted.\n";
            else cout << "Failed to submit claim.\n";
            break;
        }
        case 13: displayQueue(); break;
        case 14: {
            Claim claim;
            if (!front(claim)) { cout << "No pending claims.\n"; break; }
            cout << "Claim ID: " << claim.claimId << " | Item tag: " << claim.itemTag
                 << " | Student: " << claim.studentName << '\n';
            cout << "1. Approve\n2. Reject\n";
            int decision = readInt("Choose decision: ", 1, 2);
            if (decision == 1) copyText(claim.status, "Approved", 20);
            else copyText(claim.status, "Rejected", 20);

            if (!push(claim)) {
                cout << "Could not save the processed claim. It remains pending.\n";
                break;
            }
            Claim removed;
            dequeue(removed);
            if (decision == 1) {
                FoundItem* item = search(root, claim.itemTag);
                if (item != NULL) 
                  copyText(item->status, "Claimed", 20);
                cout << "Claim approved.\n";
            }
             else 
                cout << "Claim rejected.\n";
            break;
        }
        case 15: displayStack(); break;
        case 16: cout << "Goodbye!\n"; break;
        }
    } while (choice != 16);

    deleteBST(root);
    deleteFoundItemList();
    clearQueue();
    clearStack();
    return 0;
}
