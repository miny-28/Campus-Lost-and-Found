#include "RecentClaimsStack.h"
#include <iostream>
using namespace std;

Claim stack[100];
int top = -1;

bool isStackEmpty() {
    return top == -1;
}

bool isFull() {
    return top == 99;
}

int stackSize() {
    return top + 1;
}

void push(Claim c) {
    for (int i = 0; i <= top; i++) {
        if (stack[i].claimId == c.claimId) {
            cout << "Duplicate ID!\n";
            return;
        }
    }

    if (isFull())
        cout << "Stack is full!\n";
    else {
        top++;
        stack[top] = c;
    }
}

void pop() {
    if (isStackEmpty())
        cout << "Stack is empty!\n";
    else
        top--;
}

void peek() {
    if (isStackEmpty())
        cout << "Stack is empty!\n";
    else
        cout << stack[top].claimId << endl;
}

void displayStack() {
    if (isStackEmpty())
        cout << "Stack is empty!\n";
    else {
        for (int i = top; i >= 0; i--) {
            cout << stack[i].claimId << " "
                 << stack[i].studentName << " "
                 << stack[i].status << endl;
        }
    }
}