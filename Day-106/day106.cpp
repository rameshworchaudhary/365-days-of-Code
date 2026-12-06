#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    bool areMirrors(TreeNode* first, TreeNode* second) {
        if (first == nullptr || second == nullptr)
            return first == second;

        return first->val == second->val &&
               areMirrors(first->left, second->right) &&
               areMirrors(first->right, second->left);
    }

public:
    bool isSymmetric(TreeNode* root) {
        return root == nullptr || areMirrors(root->left, root->right);
    }
};

int main() {
    TreeNode symmetricRoot(1), symmetricLeft(2), symmetricRight(2);
    TreeNode outerLeft(3), innerLeft(4), innerRight(4), outerRight(3);
    symmetricRoot.left = &symmetricLeft;
    symmetricRoot.right = &symmetricRight;
    symmetricLeft.left = &outerLeft;
    symmetricLeft.right = &innerLeft;
    symmetricRight.left = &innerRight;
    symmetricRight.right = &outerRight;

    TreeNode asymmetricRoot(1), asymmetricLeft(2), asymmetricRight(2);
    TreeNode leftLeaf(3), rightLeaf(5);
    asymmetricRoot.left = &asymmetricLeft;
    asymmetricRoot.right = &asymmetricRight;
    asymmetricLeft.left = &leftLeaf;
    asymmetricRight.right = &rightLeaf;

    Solution solution;
    cout << boolalpha
         << solution.isSymmetric(&symmetricRoot) << '\n'
         << solution.isSymmetric(&asymmetricRoot) << '\n'
         << solution.isSymmetric(nullptr) << '\n';

    return 0;
}
