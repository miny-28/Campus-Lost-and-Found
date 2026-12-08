#ifndef CLAIM_H
#define CLAIM_H

struct Claim {
    int claimId;
    int itemTag;
    char studentId[50];
    char studentName[100];
    char claimDescription[250];
    char dateSubmitted[30];
    char status[20];
};

#endif
