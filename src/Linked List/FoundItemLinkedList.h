#ifndef FOUNDITEMLINKEDLIST_H
#define FOUNDITEMLINKEDLIST_H

#include "FoundItem.h"
struct Node {
    FoundItem data;
    Node* next;
};

bool insertFoundItem(FoundItem x);
bool deleteFoundItem(int tag);
FoundItem* searchFoundItem(int tag);
bool updateFoundItem(int tag);
void displayAllFoundItems();
int getSize();
bool isListEmpty();
int copyFoundItems(FoundItem arr[], int maxSize);

#endif