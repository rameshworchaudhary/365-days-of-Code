#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
    TreeNode* findMinimum(TreeNode* node) {
        while (node->left != nullptr)
            node = node->left;
        return node;
    }

public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == nullptr)
            return nullptr;

        if (key < root->val) {
            root->left = deleteNode(root->left, key);
            return root;
        }

        if (key > root->val) {
            root->right = deleteNode(root->right, key);
            return root;
        }

        if (root->left == nullptr)
            return root->right;

        if (root->right == nullptr)
            return root->left;

        TreeNode* successor = findMinimum(root->right);
        root->val = successor->val;
        root->right = deleteNode(root->right, successor->val);
        return root;
    }
};

void inorder(TreeNode* node) {
    if (node == nullptr)
        return;

    inorder(node->left);
    cout << node->val << ' ';
    inorder(node->right);
}

int main() {
    TreeNode root(5), three(3), eight(8), two(2), four(4);
    root.left = &three;
    root.right = &eight;
    three.left = &two;
    three.right = &four;

    Solution solution;
    TreeNode* result = solution.deleteNode(&root, 3);
    inorder(result);
    cout << '\n';

    result = solution.deleteNode(result, 5);
    inorder(result);
    cout << '\n';

    return 0;
}
