#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;

    Node(int _val) {
        val = _val;
        left = right = NULL;
    }

};

void inorderTraversal(Node *node) {
    if (node == NULL) return;

    inorderTraversal(node->left);
    cout << node->val << "->";
    inorderTraversal(node->right);
}

void preorderTraversal(Node* node) {
    if (node == NULL) return;

    cout << node->val << "->";
    preorderTraversal(node->left);
    preorderTraversal(node->right);
}

void postorderTraversal(Node* node) {
    if (node == NULL) return;

    postorderTraversal(node->left);
    postorderTraversal(node->right);
    cout << node->val << "->";
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    inorderTraversal(root); cout << "\n";
    preorderTraversal(root); cout << "\n";
    postorderTraversal(root); cout << "\n";

    return 0;
}