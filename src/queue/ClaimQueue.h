#ifndef CLAIMQUEUE_H
#define CLAIMQUEUE_H

#include "../Claim.h"

bool enqueue(const Claim& claim);
bool dequeue(Claim& claim);
bool front(Claim& claim);
bool isQueueEmpty();
int queueSize();
bool claimExistsInQueue(int claimId);
bool hasPendingClaimForItem(int itemTag);
void displayQueue();
void clearQueue();

#endif
