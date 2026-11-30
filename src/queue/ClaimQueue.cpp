
#include <iostream>
#include "ClaimQueue.h"
using namespace std;

struct ClaimNode {
    Claim data;
    ClaimNode* next;
};

ClaimNode* claimFront = NULL;
ClaimNode* claimRear = NULL;
int claimCount = 0;

bool isQueueEmpty() {
    return claimFront == NULL;
}

int queueSize() {
    return claimCount;
}

bool enqueue(Claim c) {
    if (c.claimId <= 0 || c.studentId == "" || c.studentName == "") {
        cout << "Invalid claim" << endl;
        return false;
    }

    ClaimNode* temp = claimFront;
    while (temp != NULL) {
        if (temp->data.claimId == c.claimId) {
            cout << "Claim ID already exists" << endl;
            return false;
        }
        temp = temp->next;
    }

    c.status = "Pending";

    ClaimNode* newNode = new ClaimNode;
    newNode->data = c;
    newNode->next = NULL;

    if (claimFront == NULL) {
        claimFront = claimRear = newNode;
    }
    else {
        claimRear->next = newNode;
        claimRear = newNode;
    }

    claimCount++;
    return true;
}

bool dequeue(Claim &c) {
    if (isQueueEmpty()) {
        cout << "Queue is empty" << endl;
        return false;
    }

    ClaimNode* temp = claimFront;
    c = temp->data;

    claimFront = claimFront->next;

    if (claimFront == NULL)
        claimRear = NULL;

    delete temp;
    claimCount--;

    return true;
}

bool front(Claim &c) {
    if (isQueueEmpty()) {
        cout << "Queue is empty" << endl;
        return false;
    }

    c = claimFront->data;
    return true;
}

void displayQueue() {
    if (isQueueEmpty()) {
        cout << "No claims in the queue" << endl;
        return;
    }

    ClaimNode* temp = claimFront;
    int num = 1;

    while (temp != NULL) {
        cout << num << ") ID: " << temp->data.claimId
             << " | Item: " << temp->data.itemTag
             << " | " << temp->data.studentName
             << " (" << temp->data.studentId << ")"
             << " | " << temp->data.dateSubmitted
             << " | " << temp->data.status << endl;

        cout << "   " << temp->data.claimDescription << endl;

        temp = temp->next;
        num++;
    }
}
