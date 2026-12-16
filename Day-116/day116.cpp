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
    TreeNode* convertBST(TreeNode* root) {
        int runningSum = 0;
        reverseInorder(root, runningSum);
        return root;
    }

private:
    void reverseInorder(TreeNode* node, int& runningSum) {
        if (node == nullptr)
            return;

        reverseInorder(node->right, runningSum);

        runningSum += node->val;
        node->val = runningSum;

        reverseInorder(node->left, runningSum);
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
    TreeNode four(4), one(1), six(6), zero(0), two(2), seven(7);
    four.left = &one;
    four.right = &six;
    one.left = &zero;
    one.right = &two;
    six.right = &seven;

    Solution solution;
    assert(solution.convertBST(&four) == &four);
    assert(four.val == 17);
    assert(one.val == 20);
    assert(six.val == 13);
    assert(zero.val == 20);
    assert(two.val == 19);
    assert(seven.val == 7);

    assert(solution.convertBST(nullptr) == nullptr);

    cout << "Transformed root value: " << four.val << '\n';
    return 0;
}
