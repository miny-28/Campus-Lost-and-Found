#include "RecentClaimsStack.h"
#include <iostream>
using namespace std;

static Claim* claims = NULL;
static int topIndex = -1;
static int capacity = 0;

bool isStackEmpty() { return topIndex == -1; }
int stackSize() { return topIndex + 1; }

bool claimExistsInStack(int claimId) {
    for (int i = 0; i <= topIndex; i++)
        if (claims[i].claimId == claimId) return true;
    return false;
}

static bool increaseCapacity() {
    int newCapacity = (capacity == 0) ? 5 : capacity * 2;
    Claim* newArray = new Claim[newCapacity];
    for (int i = 0; i <= topIndex; i++) newArray[i] = claims[i];
    delete[] claims;
    claims = newArray;
    capacity = newCapacity;
    return true;
}

bool push(const Claim& claim) {
    if (claimExistsInStack(claim.claimId)) {
        cout << "Claim ID already exists.\n";
        return false;
    }
    if (topIndex + 1 == capacity) increaseCapacity();
    claims[++topIndex] = claim;
    return true;
}

bool pop(Claim& claim) {
    if (isStackEmpty()) return false;
    claim = claims[topIndex--];
    return true;
}

bool peek(Claim& claim) {
    if (isStackEmpty()) return false;
    claim = claims[topIndex];
    return true;
}

void displayStack() {
    if (isStackEmpty()) {
        cout << "No recent claims.\n";
        return;
    }
    for (int i = topIndex; i >= 0; i--) {
        cout << "ID: " << claims[i].claimId << " | Item: " << claims[i].itemTag
             << " | " << claims[i].studentName << " | " << claims[i].status << '\n';
    }
}

void clearStack() {
    delete[] claims;
    claims = NULL;
    topIndex = -1;
    capacity = 0;
}
