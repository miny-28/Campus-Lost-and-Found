#ifndef RECENTCLAIMSSTACK_H
#define RECENTCLAIMSSTACK_H
#include "../Claim.h"

bool isStackEmpty();
bool isFull();
int stackSize();

void push(Claim c);
void pop();
void peek();
void displayStack();

#endif
