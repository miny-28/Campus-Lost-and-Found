#include "ClaimQueue.h"
#include "../stack/RecentClaimsStack.h"
#include <iostream>
using namespace std;

struct ClaimNode {
    Claim data;
    ClaimNode* next;
};

static ClaimNode* claimFront = NULL;
static ClaimNode* claimRear = NULL;
static int claimCount = 0;

static void copyText(char destination[], const char source[], int size) {
    int i = 0;
    while (i < size - 1 && source[i] != '\0') {
        destination[i] = source[i];
        i++;
    }
    destination[i] = '\0';
}

bool isQueueEmpty() { 
    return claimFront == NULL;
 }
int queueSize() { 
    return claimCount; 
}

bool claimExistsInQueue(int claimId) {
    ClaimNode* current = claimFront;
    while (current != NULL) {
        if (current->data.claimId == claimId) return true;
        current = current->next;
    }
    return false;
}

bool hasPendingClaimForItem(int itemTag) {
    ClaimNode* current = claimFront;
    while (current != NULL) {
        if (current->data.itemTag == itemTag) return true;
        current = current->next;
    }
    return false;
}

bool enqueue(const Claim& claim) {
    if (claim.claimId <= 0 || claim.itemTag <= 0) {
        cout << "Invalid claim information.\n";
        return false;
    }
    if (claimExistsInQueue(claim.claimId) || claimExistsInStack(claim.claimId)) {
        cout << "Claim ID already exists.\n";
        return false;
    }

    Claim newClaim = claim;
    copyText(newClaim.status, "Pending", 20);

    ClaimNode* node = new ClaimNode;
    node->data = newClaim;
    node->next = NULL;
    if (claimFront == NULL) claimFront = claimRear = node;
    else {
        claimRear->next = node;
        claimRear = node;
    }
    claimCount++;
    return true;
}

bool dequeue(Claim& claim) {
    if (claimFront == NULL)
     return false;
    ClaimNode* old = claimFront;
    claim = old->data;
    claimFront = claimFront->next;
    if (claimFront == NULL)
     claimRear = NULL;
    delete old;
    claimCount--;
    return true;
}

bool front(Claim& claim) {
    if (claimFront == NULL) return false;
    claim = claimFront->data;
    return true;
}

void displayQueue() {
    if (claimFront == NULL) {
        cout << "No claims in the queue.\n";
        return;
    }
    ClaimNode* current = claimFront;
    int number = 1;
    while (current != NULL) {
        cout << number << ") ID: " << current->data.claimId
             << " | Item: " << current->data.itemTag
             << " | " << current->data.studentName << " (" << current->data.studentId << ")"
             << " | " << current->data.dateSubmitted << " | " << current->data.status << '\n';
        cout << "   " << current->data.claimDescription << '\n';
        current = current->next;
        number++;
    }
}

void clearQueue() {
    Claim current;
    while (dequeue(current)) { }
}
