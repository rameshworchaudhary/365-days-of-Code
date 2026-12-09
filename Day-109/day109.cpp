#include <iostream>
#include <limits>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
    bool isValid(TreeNode* node, long long lower, long long upper) {
        if (node == nullptr)
            return true;

        if (node->val <= lower || node->val >= upper)
            return false;

        return isValid(node->left, lower, node->val) &&
               isValid(node->right, node->val, upper);
    }

public:
    bool isValidBST(TreeNode* root) {
        return isValid(root, numeric_limits<long long>::lowest(),
                       numeric_limits<long long>::max());
    }
};

int main() {
    TreeNode root(5), three(3), eight(8), one(1), four(4), nine(9);
    root.left = &three;
    root.right = &eight;
    three.left = &one;
    three.right = &four;
    eight.right = &nine;

    Solution solution;
    cout << boolalpha << solution.isValidBST(&root) << '\n';

    TreeNode invalidRoot(5), invalidLeft(3), invalidRight(8), invalidNode(6);
    invalidRoot.left = &invalidLeft;
    invalidRoot.right = &invalidRight;
    invalidLeft.right = &invalidNode;
    cout << solution.isValidBST(&invalidRoot) << '\n';
    cout << solution.isValidBST(nullptr) << '\n';

    return 0;
}
