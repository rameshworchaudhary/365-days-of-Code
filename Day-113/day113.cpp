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
    TreeNode* searchBST(TreeNode* root, int value) {
        TreeNode* current = root;
        while (current != nullptr && current->val != value) {
            current = value < current->val ? current->left : current->right;
        }
        return current;
    }
};

int main() {
    TreeNode root(8), four(4), twelve(12), two(2), six(6), ten(10), fourteen(14);
    root.left = &four;
    root.right = &twelve;
    four.left = &two;
    four.right = &six;
    twelve.left = &ten;
    twelve.right = &fourteen;

    Solution solution;
    assert(solution.searchBST(&root, 6) == &six);
    assert(solution.searchBST(&root, 5) == nullptr);
    assert(solution.searchBST(nullptr, 8) == nullptr);

    cout << "Found: " << solution.searchBST(&root, 6)->val << '\n';
    cout << "5 is "
         << (solution.searchBST(&root, 5) == nullptr ? "not found" : "found")
         << '\n';
    return 0;
}
