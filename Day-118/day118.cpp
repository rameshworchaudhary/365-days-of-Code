#include <cassert>
#include <iostream>
#include <unordered_set>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        unordered_set<int> seen;
        return hasPair(root, k, seen);
    }

private:
    bool hasPair(TreeNode* node, int k, unordered_set<int>& seen) {
        if (node == nullptr)
            return false;

        if (seen.count(k - node->val) != 0)
            return true;

        seen.insert(node->val);
        return hasPair(node->left, k, seen) || hasPair(node->right, k, seen);
    }
};

int main() {
    TreeNode five(5), three(3), six(6), two(2), four(4), seven(7);
    five.left = &three;
    five.right = &six;
    three.left = &two;
    three.right = &four;
    six.right = &seven;

    Solution solution;
    assert(solution.findTarget(&five, 9));
    assert(!solution.findTarget(&five, 28));
    assert(!solution.findTarget(nullptr, 0));

    TreeNode single(2);
    assert(!solution.findTarget(&single, 4));

    cout << "Two-sum target 9 exists: "
         << (solution.findTarget(&five, 9) ? "true" : "false") << '\n';
    return 0;
}
