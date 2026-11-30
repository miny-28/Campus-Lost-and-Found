#ifndef CLAIMQUEUE_H
#define CLAIMQUEUE_H

#include <string>
using namespace std;

struct Claim {
    int claimId;
    int itemTag;
    string studentId;
    string studentName;
    string claimDescription;
    string dateSubmitted;
    string status;
};

bool enqueue(Claim c);
bool dequeue(Claim &c);
bool front(Claim &c);
bool isEmpty();
int size();
void display();

#endif
