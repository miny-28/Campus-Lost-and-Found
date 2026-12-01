#include "../src/Linked List/FoundItemLinkedList.h"
#include "../src/BST/BST.H"
#include "../src/Claim.h"
#include "../src/queue/ClaimQueue.h"
#include "../src/stack/RecentClaimsStack.h"
#include "../src/search-sort/SearchSort.h"

using namespace std;

int main() {

    BSTNode* root = NULL;
    int choice;

    do {
        cout << "\n===== Campus Lost and Found =====\n";
        cout << "1. Add Item\n";
        cout << "2. Delete Item\n";
        cout << "3. Search Item\n";
        cout << "4. Update Item\n";
        cout << "5. Display Items\n";
        cout << "6. BST Inorder\n";
        cout << "7. BST Preorder\n";
        cout << "8. Search By Name\n";
        cout << "9. Search By Category\n";
        cout << "10. Sort By Tag\n";
        cout << "11. Sort By Name\n";
        cout << "12. Submit Claim\n";
        cout << "13. Display Claims\n";
        cout << "14. Process Claim\n";
        cout << "15. Recent Claims\n";
        cout << "16. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            FoundItem x;

            cout << "Enter tag: ";
            cin >> x.tag;

            cout << "Enter name: ";
            cin >> x.itemName;

            cout << "Enter category: ";
            cin >> x.category;

            cout << "Enter color: ";
            cin >> x.color;

            cout << "Enter location: ";
            cin >> x.locationFound;

            cout << "Enter date: ";
            cin >> x.dateFound;

            cout << "Enter description: ";
            cin >> x.description;

            cout << "Enter status: ";
            cin >> x.status;

            if (insertFoundItem(x)) {
                insert(root, searchFoundItem(x.tag));
                cout << "Item added.\n";
            }

            break;
        }

        case 2: {
            int tag;

            cout << "Enter tag: ";
            cin >> tag;

            if (searchFoundItem(tag) != NULL) {
                deleteNode(root, tag);
                deleteFoundItem(tag);
                cout << "Item deleted.\n";
            }
            else {
                cout << "Item not found.\n";
            }

            break;
        }

        case 3: {
            int tag;

            cout << "Enter tag: ";
            cin >> tag;

            FoundItem* item = search(root, tag);

            if (item != NULL) {
                cout << "Tag: " << item->tag << endl;
                cout << "Name: " << item->itemName << endl;
                cout << "Category: " << item->category << endl;
                cout << "Status: " << item->status << endl;
            }
            else {
                cout << "Item not found.\n";
            }

            break;
        }

        case 4: {
            int tag;

            cout << "Enter tag: ";
            cin >> tag;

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

        case 8: {
            FoundItem arr[100];
            int result[100];
            int n = copyFoundItems(arr, 100);

            string name;

            cout << "Enter name: ";
            cin >> name;

            int found = linearSearch(arr, n, name, 1, result);

            for (int i = 0; i < found; i++) {
                cout << arr[result[i]].tag << " "
                     << arr[result[i]].itemName << endl;
            }

            break;
        }

        case 9: {
            FoundItem arr[100];
            int result[100];
            int n = copyFoundItems(arr, 100);

            string category;

            cout << "Enter category: ";
            cin >> category;

            int found = linearSearch(arr, n, category, 2, result);

            for (int i = 0; i < found; i++) {
                cout << arr[result[i]].tag << " "
                     << arr[result[i]].itemName << " "
                     << arr[result[i]].category << endl;
            }

            break;
        }

        case 10: {
            FoundItem arr[100];
            int n = copyFoundItems(arr, 100);

            bubbleSort(arr, n, 1);

            for (int i = 0; i < n; i++) {
                cout << arr[i].tag << " "
                     << arr[i].itemName << endl;
            }

            break;
        }

        case 11: {
            FoundItem arr[100];
            int n = copyFoundItems(arr, 100);

            bubbleSort(arr, n, 2);

            for (int i = 0; i < n; i++) {
                cout << arr[i].tag << " "
                     << arr[i].itemName << endl;
            }

            break;
        }

        case 12: {
            Claim c;

            cout << "Enter claim ID: ";
            cin >> c.claimId;

            cout << "Enter item tag: ";
            cin >> c.itemTag;

            if (search(root, c.itemTag) == NULL) {
                cout << "Item not found.\n";
                break;
            }

            cout << "Enter student ID: ";
            cin >> c.studentId;

            cout << "Enter student name: ";
            cin >> c.studentName;

            cout << "Enter description: ";
            cin >> c.claimDescription;

            cout << "Enter date: ";
            cin >> c.dateSubmitted;

            enqueue(c);

            cout << "Claim submitted.\n";

            break;
        }

        case 13:
            displayQueue();
            break;

        case 14: {
            Claim c;

            if (dequeue(c)) {

                FoundItem* item = search(root, c.itemTag);

                if (item != NULL) {
                    item->status = "Claimed";
                    c.status = "Approved";

                    push(c);

                    cout << "Claim approved.\n";
                }
            }

            break;
        }

        case 15:
            displayStack();
            break;

        case 16:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 16);

    return 0;
}