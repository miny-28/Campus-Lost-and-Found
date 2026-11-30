#include <iostream>
#include <cctype>
#include "SearchSort.h"
using namespace std;

string toLower(string s) {
    for (int i = 0; i < s.length(); i++)
        s[i] = tolower((unsigned char)s[i]);
    return s;
}

int linearSearch(FoundItem arr[], int n, string key, int field, int result[]) {
    int count = 0;
    key = toLower(key);
    for (int i = 0; i < n; i++) {
        string value;
        if (field == 1)
            value = arr[i].itemName;
        else
            value = arr[i].category;
        if (toLower(value) == key) {
            result[count] = i;
            count++;
        }
    }
    return count;
}

void bubbleSort(FoundItem arr[], int n, int field) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            bool needSwap;
            if (field == 1)
                needSwap = arr[j].tag > arr[j + 1].tag;
            else
                needSwap = toLower(arr[j].itemName) > toLower(arr[j + 1].itemName);
            if (needSwap) {
                FoundItem temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int readInt(string msg, int low, int high) {
    string line;
    while (true) {
        cout << msg;
        getline(cin, line);
        if (line.empty() || line.length() > 9) {
            cout << "Invalid input.\n";
            continue;
        }
        bool ok = true;
        for (int i = 0; i < line.length(); i++) {
            if (!isdigit((unsigned char)line[i]))
                ok = false;
        }
        if (!ok) {
            cout << "Numbers only.\n";
            continue;
        }
        int num = stoi(line);
        if (num < low || num > high) {
            cout << "Enter a number between " << low << " and " << high << ".\n";
            continue;
        }
        return num;
    }
}

int readMenuChoice(int low, int high) {
    return readInt("Enter your choice: ", low, high);
}

bool isEmptyString(string s) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] != ' ' && s[i] != '\t')
            return false;
    }
    return true;
}

string readNonEmpty(string msg) {
    string s;
    while (true) {
        cout << msg;
        getline(cin, s);
        if (isEmptyString(s))
            cout << "This field cannot be empty.\n";
        else
            return s;
    }
}

int findTagIndex(FoundItem arr[], int n, int tag) {
    for (int i = 0; i < n; i++) {
        if (arr[i].tag == tag)
            return i;
    }
    return -1;
}

bool isDuplicateTag(FoundItem arr[], int n, int tag) {
    return findTagIndex(arr, n, tag) != -1;
}

bool tagExists(FoundItem arr[], int n, int tag) {
    return findTagIndex(arr, n, tag) != -1;
}

int readNewTag(FoundItem arr[], int n) {
    while (true) {
        int tag = readInt("Enter tag: ", 1, 999999);
        if (isDuplicateTag(arr, n, tag))
            cout << "This tag already exists.\n";
        else
            return tag;
    }
}

int readExistingTag(FoundItem arr[], int n) {
    while (true) {
        int tag = readInt("Enter tag: ", 1, 999999);
        if (!tagExists(arr, n, tag))
            cout << "No item with this tag.\n";
        else
            return tag;
    }
}

bool isValidClaimId(int id, int lastClaimId) {
    return id >= 1 && id <= lastClaimId;
}

int readClaimId(int lastClaimId) {
    if (lastClaimId < 1) {
        cout << "There are no claims yet.\n";
        return -1;
    }
    return readInt("Enter claim ID: ", 1, lastClaimId);
}
