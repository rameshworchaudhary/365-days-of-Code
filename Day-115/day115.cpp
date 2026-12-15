#include <algorithm>
#include <cassert>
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
public:
    int getMinimumDifference(TreeNode* root) {
        int previous = -1;
        bool hasPrevious = false;
        int minimumDifference = numeric_limits<int>::max();

        inorder(root, previous, hasPrevious, minimumDifference);
        return minimumDifference;
    }

private:
    void inorder(TreeNode* node, int& previous, bool& hasPrevious,
                 int& minimumDifference) {
        if (node == nullptr)
            return;

        inorder(node->left, previous, hasPrevious, minimumDifference);

        if (hasPrevious)
            minimumDifference = min(minimumDifference, node->val - previous);

        previous = node->val;
        hasPrevious = true;
        inorder(node->right, previous, hasPrevious, minimumDifference);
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
    TreeNode four(4), two(2), six(6), one(1), three(3);
    four.left = &two;
    four.right = &six;
    two.left = &one;
    two.right = &three;

    Solution solution;
    assert(solution.getMinimumDifference(&four) == 1);
    assert(solution.getMinimumDifference(&six) == numeric_limits<int>::max());

    cout << "Minimum difference: " << solution.getMinimumDifference(&four) << '\n';
    return 0;
}
