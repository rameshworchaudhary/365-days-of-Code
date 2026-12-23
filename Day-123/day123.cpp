#include <algorithm>
#include <cassert>
#include <cstdlib>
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
    TreeNode* build(const vector<int>& nums, int left, int right) {
        if (left > right)
            return nullptr;

        int middle = left + (right - left) / 2;
        TreeNode* root = new TreeNode(nums[middle]);
        root->left = build(nums, left, middle - 1);
        root->right = build(nums, middle + 1, right);
        return root;
    }

public:
    TreeNode* sortedArrayToBST(const vector<int>& nums) {
        return build(nums, 0, static_cast<int>(nums.size()) - 1);
    }
};

void collectInorder(const TreeNode* root, vector<int>& values) {
    if (root == nullptr)
        return;
    collectInorder(root->left, values);
    values.push_back(root->val);
    collectInorder(root->right, values);
}

int height(const TreeNode* root) {
    if (root == nullptr)
        return 0;
    return 1 + max(height(root->left), height(root->right));
}

bool isBalanced(const TreeNode* root) {
    if (root == nullptr)
        return true;
    return abs(height(root->left) - height(root->right)) <= 1 &&
           isBalanced(root->left) && isBalanced(root->right);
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

    vector<int> nums{-10, -3, 0, 5, 9};
    TreeNode* root = solution.sortedArrayToBST(nums);
    vector<int> values;
    collectInorder(root, values);
    assert(values == nums);
    assert(isBalanced(root));
    assert(root->val == 0);
    destroyTree(root);

    nums = {1, 2, 3, 4};
    root = solution.sortedArrayToBST(nums);
    values.clear();
    collectInorder(root, values);
    assert(values == nums);
    assert(isBalanced(root));
    destroyTree(root);

    assert(solution.sortedArrayToBST({}) == nullptr);
    cout << "Sorted array to BST checks passed\n";
    return 0;
}
