#include <cassert>
#include <iostream>
#include <stack>
#include <utility>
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
    void recoverTree(TreeNode* root) {
        TreeNode* first = nullptr;
        TreeNode* second = nullptr;
        TreeNode* previous = nullptr;
        stack<TreeNode*> nodes;
        TreeNode* current = root;

        while (current != nullptr || !nodes.empty()) {
            while (current != nullptr) {
                nodes.push(current);
                current = current->left;
            }

            current = nodes.top();
            nodes.pop();

            if (previous != nullptr && previous->val > current->val) {
                if (first == nullptr)
                    first = previous;
                second = current;
            }

            previous = current;
            current = current->right;
        }

        if (first != nullptr && second != nullptr)
            swap(first->val, second->val);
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

    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(3);
    root->left->right = new TreeNode(2);
    root->right = new TreeNode(6);
    solution.recoverTree(root);
    vector<int> values;
    collectInorder(root, values);
    assert((values == vector<int>{2, 3, 4, 6}));
    assert(root->val == 4 && root->left->val == 2 && root->left->right->val == 3);
    destroyTree(root);

    root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    solution.recoverTree(root);
    values.clear();
    collectInorder(root, values);
    assert((values == vector<int>{1, 2, 3}));
    assert(root->val == 2 && root->left->val == 1);
    destroyTree(root);

    root = new TreeNode(2);
    root->left = new TreeNode(1);
    root->right = new TreeNode(3);
    solution.recoverTree(root);
    values.clear();
    collectInorder(root, values);
    assert((values == vector<int>{1, 2, 3}));
    destroyTree(root);

    solution.recoverTree(nullptr);
    cout << "BST recovery checks passed\n";
    return 0;
}
