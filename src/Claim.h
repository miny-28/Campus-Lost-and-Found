#ifndef CLAIM_H
#define CLAIM_H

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

#endif