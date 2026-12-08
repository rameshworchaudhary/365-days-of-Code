#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* first,
                                   TreeNode* second) {
        if (root == nullptr || root == first || root == second)
            return root;

        TreeNode* left = lowestCommonAncestor(root->left, first, second);
        TreeNode* right = lowestCommonAncestor(root->right, first, second);

        if (left != nullptr && right != nullptr)
            return root;

        return left != nullptr ? left : right;
    }
};

int main() {
    TreeNode root(3), five(5), one(1), six(6), two(2), zero(0), eight(8),
        seven(7), four(4);
    root.left = &five;
    root.right = &one;
    five.left = &six;
    five.right = &two;
    one.left = &zero;
    one.right = &eight;
    two.left = &seven;
    two.right = &four;

    Solution solution;
    cout << solution.lowestCommonAncestor(&root, &five, &one)->val << '\n';
    cout << solution.lowestCommonAncestor(&root, &six, &four)->val << '\n';
    cout << solution.lowestCommonAncestor(&root, &five, &four)->val << '\n';

    return 0;
}
