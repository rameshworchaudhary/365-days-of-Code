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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (p == nullptr || q == nullptr)
            return nullptr;

        while (root != nullptr) {
            if (p->val < root->val && q->val < root->val) {
                root = root->left;
            } else if (p->val > root->val && q->val > root->val) {
                root = root->right;
            } else {
                return root;
            }
        }

        return nullptr;
    }
};

int main() {
    TreeNode six(6), two(2), eight(8), zero(0), four(4), seven(7), nine(9);
    six.left = &two;
    six.right = &eight;
    two.left = &zero;
    two.right = &four;
    eight.left = &seven;
    eight.right = &nine;

    Solution solution;
    assert(solution.lowestCommonAncestor(&six, &two, &eight) == &six);
    assert(solution.lowestCommonAncestor(&six, &two, &four) == &two);
    assert(solution.lowestCommonAncestor(&six, &seven, &nine) == &eight);
    assert(solution.lowestCommonAncestor(&six, nullptr, &four) == nullptr);
    assert(solution.lowestCommonAncestor(nullptr, &two, &four) == nullptr);

    cout << "LCA of 2 and 8: "
         << solution.lowestCommonAncestor(&six, &two, &eight)->val << '\n';
    return 0;
}
