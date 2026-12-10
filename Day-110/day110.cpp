#include <iostream>
#include <stdexcept>
#include <stack>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        if (k <= 0)
            throw invalid_argument("k must be a positive, one-based index");

        stack<TreeNode*> nodes;
        TreeNode* current = root;

        while (current != nullptr || !nodes.empty()) {
            while (current != nullptr) {
                nodes.push(current);
                current = current->left;
            }

            current = nodes.top();
            nodes.pop();

            if (--k == 0)
                return current->val;

            current = current->right;
        }

        throw out_of_range("k exceeds the number of nodes in the BST");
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
    cout << solution.kthSmallest(&root, 1) << '\n';
    cout << solution.kthSmallest(&root, 3) << '\n';
    cout << solution.kthSmallest(&root, 6) << '\n';

    return 0;
}
