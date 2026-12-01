#include <iostream>
#include "FoundItemLinkedList.h"
using namespace std;

Node* head = NULL;
int count = 0;

bool isListEmpty() {
    if (head == NULL)
        return true;
    else
        return false;
}

int getSize() {
    return count;
}

FoundItem* searchFoundItem(int tag) {
    Node* temp = head;

    while (temp != NULL) {
        if (temp->data.tag == tag)
            return &temp->data;

        temp = temp->next;
    }

    return NULL;
}

bool insertFoundItem(FoundItem x) {
    if (searchFoundItem(x.tag) != NULL) {
        cout << "Tag already exists" << endl;
        return false;
    }

    if (x.status != "Available" && x.status != "available" &&
    x.status != "Claimed" && x.status != "claimed" &&
    x.status != "Returned" && x.status != "returned") {

    cout << "Invalid status" << endl;
    return false;
}

    Node* newNode = new Node;

    newNode->data = x;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    }
    else {
        Node* temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    count++;

    return true;
}

bool deleteFoundItem(int tag) {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return false;
    }

    Node* temp = head;

    if (head->data.tag == tag) {
        head = head->next;

        delete temp;

        count--;

        return true;
    }

    Node* prev = NULL;

    while (temp != NULL && temp->data.tag != tag) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Not found" << endl;
        return false;
    }

    prev->next = temp->next;

    delete temp;

    count--;

    return true;
}

bool updateFoundItem(int tag) {
    FoundItem* x = searchFoundItem(tag);

    if (x == NULL) {
        cout << "Not found" << endl;
        return false;
    }

    cout << "Enter name: ";
    cin >> x->itemName;

    cout << "Enter category: ";
    cin >> x->category;

    cout << "Enter color: ";
    cin >> x->color;

    cout << "Enter location: ";
    cin >> x->locationFound;

    cout << "Enter date: ";
    cin >> x->dateFound;

    cout << "Enter description: ";
    cin >> x->description;

    cout << "Enter status: ";
    cin >> x->status;

    while (x->status != "Available" &&
           x->status != "available" &&
           x->status != "Claimed" &&
           x->status != "claimed" &&
           x->status != "Returned" &&
           x->status != "returned") {

        cout << "Invalid status, enter again: ";
        cin >> x->status;
    }

    return true;
}

void displayAllFoundItems() {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data.tag << " "
             << temp->data.itemName << " "
             << temp->data.category << " "
             << temp->data.color << " "
             << temp->data.locationFound << " "
             << temp->data.dateFound << " "
             << temp->data.description << " "
             << temp->data.status << endl;

        temp = temp->next;
    }
}

int copyFoundItems(FoundItem arr[], int maxSize) {
    Node* temp = head;
    int i = 0;

    while (temp != NULL && i < maxSize) {
        arr[i] = temp->data;

        i++;

        temp = temp->next;
    }

    return i;
}