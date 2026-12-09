#ifndef RECENTCLAIMSSTACK_H
#define RECENTCLAIMSSTACK_H

#include "../Claim.h"

bool isStackEmpty();
int stackSize();
bool push(const Claim& claim);
bool pop(Claim& claim);
bool peek(Claim& claim);
bool claimExistsInStack(int claimId);
void displayStack();
void clearStack();

#endif
