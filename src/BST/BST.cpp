#include "BST.H"
#include <iostream>
using namespace std;

bool isEmpty(BSTNode* root) { return root == NULL; }

FoundItem* search(BSTNode* root, int tag) {
    while (root != NULL && root->item->tag != tag)
        root = (tag < root->item->tag) ? root->left : root->right;
    return root == NULL ? NULL : root->item;
}

bool insert(BSTNode*& root, FoundItem* item) {
    if (item == NULL) return false;
    if (root == NULL) {
        root = new BSTNode;
        root->item = item;
        root->left = NULL;
        root->right = NULL;
        return true;
    }
    if (item->tag == root->item->tag) 
    return false;
    if (item->tag < root->item->tag) 
    return insert(root->left, item);
    return insert(root->right, item);
}

bool deleteNode(BSTNode*& root, int tag) {
    if (root == NULL) return false;
    if (tag < root->item->tag) return deleteNode(root->left, tag);
    if (tag > root->item->tag) return deleteNode(root->right, tag);

    if (root->left == NULL || root->right == NULL) {
        BSTNode* old = root;
        root = (root->left != NULL) ? root->left : root->right;
        delete old;
        return true;
    }

    BSTNode* successor = root->right;
    while (successor->left != NULL) successor = successor->left;
    root->item = successor->item;
    return deleteNode(root->right, successor->item->tag);
}

static void printItem(const FoundItem* item) {
    cout << item->tag << " | " << item->itemName << " | " << item->category
         << " | " << item->color << " | " << item->locationFound << " | "
         << item->dateFound << " | " << item->description << " | " << item->status << '\n';
}

static void inorder(BSTNode* root) {
    if (root == NULL) return;
    inorder(root->left);
    printItem(root->item);
    inorder(root->right);
}

static void preorder(BSTNode* root) {
    if (root == NULL) return;
    printItem(root->item);
    preorder(root->left);
    preorder(root->right);
}

void inorderTraversal(BSTNode* root) {
    if (isEmpty(root)) cout << "Tree is empty.\n";
    else inorder(root);
}

void preorderTraversal(BSTNode* root) {
    if (isEmpty(root)) cout << "Tree is empty.\n";
    else preorder(root);
}

void deleteBST(BSTNode*& root) {
    if (root == NULL) return;
    deleteBST(root->left);
    deleteBST(root->right);
    delete root;
    root = NULL;
}
