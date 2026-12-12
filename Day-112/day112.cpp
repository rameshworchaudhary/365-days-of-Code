#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int value) {
        if (root == nullptr)
            return new TreeNode(value);

        TreeNode* current = root;
        while (true) {
            if (value == current->val)
                return root;

            TreeNode*& next = value < current->val ? current->left
                                                   : current->right;
            if (next == nullptr) {
                next = new TreeNode(value);
                return root;
            }
            current = next;
        }
    }
};

void inorder(TreeNode* node, vector<int>& values) {
    if (node == nullptr)
        return;

    inorder(node->left, values);
    values.push_back(node->val);
    inorder(node->right, values);
}

void destroyTree(TreeNode* node) {
    if (node == nullptr)
        return;

    destroyTree(node->left);
    destroyTree(node->right);
    delete node;
}

int main() {
    Solution solution;
    TreeNode* root = nullptr;

    for (int value : {5, 3, 7, 2, 4, 6, 8})
        root = solution.insertIntoBST(root, value);

    const vector<int> expected{2, 3, 4, 5, 6, 7, 8};
    vector<int> values;
    inorder(root, values);
    assert(values == expected);

    TreeNode* originalRoot = root;
    root = solution.insertIntoBST(root, 4);
    assert(root == originalRoot);

    values.clear();
    inorder(root, values);
    assert(values == expected);

    for (int value : values)
        cout << value << ' ';
    cout << '\n';

    destroyTree(root);
    return 0;
}
