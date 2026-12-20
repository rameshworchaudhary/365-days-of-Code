#include <cassert>
#include <iostream>
#include <limits>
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
    TreeNode* bstFromPreorder(const vector<int>& preorder) {
        size_t index = 0;
        return build(preorder, index, static_cast<long long>(numeric_limits<int>::max()) + 1);
    }

private:
    TreeNode* build(const vector<int>& preorder, size_t& index, long long upperBound) {
        if (index == preorder.size() || preorder[index] >= upperBound)
            return nullptr;

        TreeNode* node = new TreeNode(preorder[index++]);
        node->left = build(preorder, index, node->val);
        node->right = build(preorder, index, upperBound);
        return node;
    }
};

void collectPreorder(const TreeNode* root, vector<int>& values) {
    if (root == nullptr)
        return;
    values.push_back(root->val);
    collectPreorder(root->left, values);
    collectPreorder(root->right, values);
}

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

    const vector<int> preorder{8, 5, 1, 7, 10, 12};
    TreeNode* root = solution.bstFromPreorder(preorder);
    vector<int> actualPreorder;
    vector<int> actualInorder;
    collectPreorder(root, actualPreorder);
    collectInorder(root, actualInorder);

    assert(actualPreorder == preorder);
    assert((actualInorder == vector<int>{1, 5, 7, 8, 10, 12}));
    assert(root->left->right->val == 7);
    assert(root->right->right->val == 12);
    cout << "BST root: " << root->val << '\n';
    destroyTree(root);

    root = solution.bstFromPreorder({1, 2, 3});
    assert(root->left == nullptr);
    assert(root->right->right->val == 3);
    destroyTree(root);

    assert(solution.bstFromPreorder({}) == nullptr);
    return 0;
}
