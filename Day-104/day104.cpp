#include <algorithm>
#include <cmath>
#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
    int heightIfBalanced(TreeNode* node) {
        if (node == nullptr)
            return 0;

        int leftHeight = heightIfBalanced(node->left);
        if (leftHeight == -1)
            return -1;

        int rightHeight = heightIfBalanced(node->right);
        if (rightHeight == -1 || abs(leftHeight - rightHeight) > 1)
            return -1;

        return max(leftHeight, rightHeight) + 1;
    }

public:
    bool isBalanced(TreeNode* root) {
        return heightIfBalanced(root) != -1;
    }
};

int main() {
    TreeNode* balancedRoot = new TreeNode(1);
    balancedRoot->left = new TreeNode(2);
    balancedRoot->right = new TreeNode(3);
    balancedRoot->left->left = new TreeNode(4);
    balancedRoot->left->right = new TreeNode(5);

    TreeNode* unbalancedRoot = new TreeNode(1);
    unbalancedRoot->left = new TreeNode(2);
    unbalancedRoot->left->left = new TreeNode(3);
    unbalancedRoot->left->left->left = new TreeNode(4);

    Solution solution;
    cout << boolalpha
         << solution.isBalanced(balancedRoot) << '\n'
         << solution.isBalanced(unbalancedRoot) << '\n';

    return 0;
}
