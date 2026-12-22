#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

void destroyTree(TreeNode* root) {
    if (root == nullptr)
        return;
    destroyTree(root->left);
    destroyTree(root->right);
    delete root;
}

class Solution {
public:
    TreeNode* trimBST(TreeNode* root, int low, int high) {
        if (root == nullptr)
            return nullptr;

        if (root->val < low) {
            TreeNode* right = root->right;
            destroyTree(root->left);
            delete root;
            return trimBST(right, low, high);
        }

        if (root->val > high) {
            TreeNode* left = root->left;
            destroyTree(root->right);
            delete root;
            return trimBST(left, low, high);
        }

        root->left = trimBST(root->left, low, high);
        root->right = trimBST(root->right, low, high);
        return root;
    }
};

void collectInorder(const TreeNode* root, vector<int>& values) {
    if (root == nullptr)
        return;
    collectInorder(root->left, values);
    values.push_back(root->val);
    collectInorder(root->right, values);
}

int main() {
    Solution solution;

    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(0);
    root->right = new TreeNode(4);
    root->left->right = new TreeNode(2);
    root->left->right->left = new TreeNode(1);
    root = solution.trimBST(root, 1, 3);
    vector<int> values;
    collectInorder(root, values);
    assert((values == vector<int>{1, 2, 3}));
    assert(root->val == 3 && root->left->val == 2);
    assert(root->left->left->val == 1 && root->right == nullptr);
    destroyTree(root);

    root = new TreeNode(0);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(1);
    root->right->right = new TreeNode(3);
    root = solution.trimBST(root, 1, 2);
    values.clear();
    collectInorder(root, values);
    assert((values == vector<int>{1, 2}));
    assert(root->val == 2 && root->left->val == 1 && root->right == nullptr);
    destroyTree(root);

    assert(solution.trimBST(nullptr, 1, 2) == nullptr);
    cout << "BST trimming checks passed\n";
    return 0;
}
