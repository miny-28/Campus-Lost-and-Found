
#ifndef CLAIMQUEUE_H
#define CLAIMQUEUE_H

#include "../Claim.h"

bool enqueue(Claim c);
bool dequeue(Claim &c);
bool front(Claim &c);

bool isQueueEmpty();
int queueSize();
void displayQueue();

#endif
