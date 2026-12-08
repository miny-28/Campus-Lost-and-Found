#ifndef BST_H
#define BST_H

#include "../Linked List/FoundItem.h"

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
void deleteBST(BSTNode*& root);

#endif
