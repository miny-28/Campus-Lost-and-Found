#include "FoundItemLinkedList.h"
#include <iostream>
using namespace std;

static Node* head = NULL;
static int itemCount = 0;

static char lowerChar(char value) {
    if (value >= 'A' && value <= 'Z') return value + ('a' - 'A');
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

static bool validStatus(const char status[]) {
    return compareTextIgnoreCase(status, "Available") == 0 ||
           compareTextIgnoreCase(status, "Claimed") == 0 ||
           compareTextIgnoreCase(status, "Returned") == 0;
}

bool isListEmpty() { return head == NULL; }
int getSize() { return itemCount; }

FoundItem* searchFoundItem(int tag) {
    Node* current = head;
    while (current != NULL) {
        if (current->data.tag == tag) return &current->data;
        current = current->next;
    }
    return NULL;
}

bool insertFoundItem(const FoundItem& item) {
    if (item.tag <= 0 || searchFoundItem(item.tag) != NULL || !validStatus(item.status)) {
        cout << "Invalid item data, status, or duplicate tag.\n";
        return false;
    }

    Node* newNode = new Node;
    newNode->data = item;
    newNode->next = NULL;

    if (head == NULL) head = newNode;
    else {
        Node* current = head;
        while (current->next != NULL) current = current->next;
        current->next = newNode;
    }
    itemCount++;
    return true;
}

bool deleteFoundItem(int tag) {
    Node* current = head;
    Node* previous = NULL;
    while (current != NULL && current->data.tag != tag) {
        previous = current;
        current = current->next;
    }
    if (current == NULL) return false;

    if (previous == NULL) head = current->next;
    else previous->next = current->next;

    delete current;
    itemCount--;
    return true;
}

bool updateFoundItem(int tag) {
    FoundItem* item = searchFoundItem(tag);
    if (item == NULL) {
        cout << "Item not found.\n";
        return false;
    }

    readText("Enter name: ", item->itemName, 100);
    readText("Enter category: ", item->category, 50);
    readText("Enter color: ", item->color, 50);
    readText("Enter location: ", item->locationFound, 100);
    readText("Enter date: ", item->dateFound, 30);
    readText("Enter description: ", item->description, 250);

    do {
        readText("Enter status (Available/Claimed/Returned): ", item->status, 20);
        if (!validStatus(item->status)) cout << "Invalid status.\n";
    } while (!validStatus(item->status));
    return true;
}

void displayAllFoundItems() {
    if (head == NULL) {
        cout << "No found items.\n";
        return;
    }
    Node* current = head;
    while (current != NULL) {
        FoundItem& x = current->data;
        cout << "Tag: " << x.tag << " | Name: " << x.itemName
             << " | Category: " << x.category << " | Color: " << x.color
             << " | Location: " << x.locationFound << " | Date: " << x.dateFound
             << " | Description: " << x.description << " | Status: " << x.status << '\n';
        current = current->next;
    }
}

int copyFoundItems(FoundItem arr[], int maxSize) {
    int copied = 0;
    Node* current = head;
    while (current != NULL && copied < maxSize) {
        arr[copied++] = current->data;
        current = current->next;
    }
    return copied;
}

void deleteFoundItemList() {
    while (head != NULL) {
        Node* old = head;
        head = head->next;
        delete old;
    }
    itemCount = 0;
}
