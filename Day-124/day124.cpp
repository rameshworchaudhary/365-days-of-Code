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

class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == nullptr)
            return nullptr;

        if (key < root->val) {
            root->left = deleteNode(root->left, key);
        } else if (key > root->val) {
            root->right = deleteNode(root->right, key);
        } else {
            if (root->left == nullptr) {
                TreeNode* right = root->right;
                delete root;
                return right;
            }
            if (root->right == nullptr) {
                TreeNode* left = root->left;
                delete root;
                return left;
            }

            TreeNode* successor = root->right;
            while (successor->left != nullptr)
                successor = successor->left;
            root->val = successor->val;
            root->right = deleteNode(root->right, successor->val);
        }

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

void destroyTree(TreeNode* root) {
    if (root == nullptr)
        return;
    destroyTree(root->left);
    destroyTree(root->right);
    delete root;
}

int main() {
    Solution solution;

    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(3);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);
    root->right->right = new TreeNode(7);

    root = solution.deleteNode(root, 3);
    vector<int> values;
    collectInorder(root, values);
    assert((values == vector<int>{2, 4, 5, 6, 7}));
    assert(root->left->val == 4 && root->left->left->val == 2);
    assert(root->left->right == nullptr);

    root = solution.deleteNode(root, 2);
    root = solution.deleteNode(root, 6);
    root = solution.deleteNode(root, 5);
    values.clear();
    collectInorder(root, values);
    assert((values == vector<int>{4, 7}));
    assert(root->val == 7 && root->left->val == 4 && root->right == nullptr);

    root = solution.deleteNode(root, 10);
    values.clear();
    collectInorder(root, values);
    assert((values == vector<int>{4, 7}));
    destroyTree(root);

    root = new TreeNode(8);
    root->left = new TreeNode(7);
    root = solution.deleteNode(root, 8);
    assert(root->val == 7 && root->left == nullptr && root->right == nullptr);
    destroyTree(root);

    assert(solution.deleteNode(nullptr, 1) == nullptr);
    cout << "BST deletion checks passed\n";
    return 0;
}
