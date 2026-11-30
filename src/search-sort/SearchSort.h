#pragma once
#include <string>
#include "../Linked List/FoundItem.h"
using namespace std;

int linearSearch(FoundItem arr[], int n, string key, int field, int result[]);
void bubbleSort(FoundItem arr[], int n, int field);

int readInt(string msg, int low, int high);
int readMenuChoice(int low, int high);
string readNonEmpty(string msg);
bool isEmptyString(string s);
int findTagIndex(FoundItem arr[], int n, int tag);
bool isDuplicateTag(FoundItem arr[], int n, int tag);
bool tagExists(FoundItem arr[], int n, int tag);
int readNewTag(FoundItem arr[], int n);
int readExistingTag(FoundItem arr[], int n);
bool isValidClaimId(int id, int lastClaimId);
int readClaimId(int lastClaimId);
