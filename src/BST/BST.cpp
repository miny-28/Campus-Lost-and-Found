#include "BST.H"
#include <iostream>
using namespace std;

bool isEmpty(BSTNode* root) { return root == NULL; }

FoundItem* search(BSTNode* root, int tag) {
    while (root != NULL && root->item->tag != tag)
        root = tag < root->item->tag ? root->left : root->right;
    return root ? root->item : NULL;
}

bool insert(BSTNode*& root, FoundItem* item) {
    if (root == NULL) { root = new BSTNode{ item, NULL, NULL }; return true; }
    if (item->tag == root->item->tag) return false;
    return insert(item->tag < root->item->tag ? root->left : root->right, item);
}

bool deleteNode(BSTNode*& root, int tag) {
    if (root == NULL) return false;
    if (tag != root->item->tag)
        return deleteNode(tag < root->item->tag ? root->left : root->right, tag);
    if (root->left == NULL || root->right == NULL) {
        BSTNode* old = root;
        root = root->left ? root->left : root->right;
        delete old;
        return true;
    }
    BSTNode* temp = root->right;
    while (temp->left != NULL) temp = temp->left;
    root->item = temp->item;
    return deleteNode(root->right, temp->item->tag);
}

void print(FoundItem* i) {
    cout << i->tag << " | " << i->itemName << " | " << i->category << " | " << i->color << " | "
         << i->locationFound << " | " << i->dateFound << " | " << i->description << " | " << i->status << endl;
}

void inorder(BSTNode* root) {
    if (root == NULL) return;
    inorder(root->left);
    print(root->item);
    inorder(root->right);
}

void preorder(BSTNode* root) {
    if (root == NULL) return;
    print(root->item);
    preorder(root->left);
    preorder(root->right);
}

void inorderTraversal(BSTNode* root) {
    if (isEmpty(root)) cout << "Tree is empty" << endl;
    inorder(root);
}

void preorderTraversal(BSTNode* root) {
    if (isEmpty(root)) cout << "Tree is empty" << endl;
    preorder(root);
}