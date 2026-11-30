#include <iostream>
#include "ClaimQueue.h"
using namespace std;

int main() {
    Claim c;

    display();
    dequeue(c);

    Claim a = {201, 5001, "S1001", "Ahmed Ali", "Black wallet", "2026-11-28", ""};
    Claim b = {202, 5002, "S1002", "Sara Hassan", "Blue bottle", "2026-11-29", ""};
    Claim d = {203, 5003, "S1003", "Omar Khaled", "Silver charger", "2026-11-30", ""};
    Claim dup = {202, 5009, "S1009", "Mona", "Same id", "2026-11-30", ""};

    enqueue(a);
    enqueue(b);
    enqueue(d);
    enqueue(dup);
    display();
    cout << "Size: " << size() << endl;

    front(c);
    cout << "Next: " << c.claimId << endl;

    while (!isEmpty()) {
        dequeue(c);
        c.status = "Approved";
        cout << "Processed " << c.claimId << " - " << c.status << endl;
    }
    return 0;
}
