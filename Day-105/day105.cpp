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
    bool isIdentical(TreeNode* first, TreeNode* second) {
        if (first == nullptr || second == nullptr)
            return first == second;

        return first->val == second->val &&
               isIdentical(first->left, second->left) &&
               isIdentical(first->right, second->right);
    }
};

int main() {
    TreeNode firstRoot(1), firstLeft(2), firstRight(3);
    firstRoot.left = &firstLeft;
    firstRoot.right = &firstRight;

    TreeNode sameRoot(1), sameLeft(2), sameRight(3);
    sameRoot.left = &sameLeft;
    sameRoot.right = &sameRight;

    TreeNode differentValueRoot(1), differentValueLeft(2), differentValueRight(4);
    differentValueRoot.left = &differentValueLeft;
    differentValueRoot.right = &differentValueRight;

    TreeNode differentStructureRoot(1), onlyLeft(2);
    differentStructureRoot.left = &onlyLeft;

    Solution solution;
    cout << boolalpha
         << solution.isIdentical(&firstRoot, &sameRoot) << '\n'
         << solution.isIdentical(&firstRoot, &differentValueRoot) << '\n'
         << solution.isIdentical(&firstRoot, &differentStructureRoot) << '\n'
         << solution.isIdentical(nullptr, nullptr) << '\n';

    return 0;
}
