#pragma once
#include <iostream>
#include <string>
using namespace std;

struct FoundItem {
    int tag;
    string itemName;
    string category;
    string color;
    string locationFound;
    string dateFound;
    string description;
    string status;
};

struct BSTNode {
    FoundItem* item;
    BSTNode* left;
    BSTNode* right;
};

bool isEmpty(BSTNode* root);
FoundItem* search(BSTNode* root, int tag);
bool insert(BSTNode*& root, FoundItem* item);
bool deleteNode(BSTNode*& root, int tag);
void inorderTraversal(BSTNode* root);
void preorderTraversal(BSTNode* root);