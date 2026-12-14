#include <cassert>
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
    int rangeSumBST(TreeNode* root, int low, int high) {
        if (root == nullptr)
            return 0;

        if (root->val < low)
            return rangeSumBST(root->right, low, high);

        if (root->val > high)
            return rangeSumBST(root->left, low, high);

        return root->val
             + rangeSumBST(root->left, low, high)
             + rangeSumBST(root->right, low, high);
    }
};

void destroyTree(TreeNode* node) {
    if (node == nullptr)
        return;

    destroyTree(node->left);
    destroyTree(node->right);
    delete node;
}

int main() {
    TreeNode ten(10), five(5), fifteen(15), three(3),
             seven(7), eighteen(18);
    ten.left = &five;
    ten.right = &fifteen;
    five.left = &three;
    five.right = &seven;
    fifteen.right = &eighteen;

    Solution solution;
    assert(solution.rangeSumBST(&ten, 7, 15) == 32);
    assert(solution.rangeSumBST(&ten, 10, 10) == 10);
    assert(solution.rangeSumBST(&ten, 20, 30) == 0);
    assert(solution.rangeSumBST(nullptr, 1, 100) == 0);

    cout << "Range sum: " << solution.rangeSumBST(&ten, 7, 15) << '\n';
    return 0;
}
