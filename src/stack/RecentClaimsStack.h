#include <iostream>
#include <string>
using namespace std;

struct Claim {
    int claimId, itemTag;
    string studentId, studentName;
    string claimDescription, dateSubmitted, status;
};

bool isEmpty();
bool isFull();
int size();
void push(Claim c);
void pop();
void peek();
void display();
