#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
};

TreeNode* createTreeNode(int val=INT_MAX, TreeNode* left=nullptr, TreeNode* right=nullptr) {
    TreeNode *node = new TreeNode;
    node->val = val;
    node->left = left;
    node->right = right;
    return node;
}

TreeNode* insert(TreeNode* root, int val) {
    if (root == nullptr) root = createTreeNode(val);
    if (root->val < val) root->right = insert(root->right, val);
    else if (root->val > val) root->left = insert(root->left, val);
    return root;
}

void print(TreeNode* root) {
    if (root == nullptr) return;

    cout << root->val << " ";
    print(root->left);
    print(root->right);
}

TreeNode* rightRotate(TreeNode *root) {
    if (root == nullptr || root->left == nullptr) return root;
    TreeNode* newRoot = root->left;
    root->left = newRoot->right;
    newRoot->right = root;
    cout << newRoot->val << "\n";
    return newRoot;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    TreeNode* root = createTreeNode(10);
    insert(root, 5);
    insert(root, 15);
    insert(root, 4);
    insert(root, 6);
    insert(root, 12);
    insert(root, 16);
    print(root); cout << "\n";

    root = rightRotate(root);
    print(root); cout << "\n";


    return 0;
}