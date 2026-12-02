#include <algorithm>
#include <iostream>
#include <queue>
#include <utility>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    unsigned long long widthOfBinaryTree(TreeNode* root) {
        if (root == nullptr)
            return 0;

        using NodePosition = pair<TreeNode*, unsigned long long>;
        queue<NodePosition> nodes;
        nodes.push({root, 0});
        unsigned long long maximumWidth = 0;

        while (!nodes.empty()) {
            size_t levelSize = nodes.size();
            unsigned long long firstPosition = nodes.front().second;
            unsigned long long lastPosition = 0;

            for (size_t i = 0; i < levelSize; ++i) {
                TreeNode* node = nodes.front().first;
                unsigned long long position = nodes.front().second - firstPosition;
                nodes.pop();
                lastPosition = position;

                if (node->left != nullptr)
                    nodes.push({node->left, 2 * position + 1});
                if (node->right != nullptr)
                    nodes.push({node->right, 2 * position + 2});
            }

            maximumWidth = max(maximumWidth, lastPosition + 1);
        }

        return maximumWidth;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(3);
    root->right = new TreeNode(2);
    root->left->left = new TreeNode(5);
    root->left->right = new TreeNode(3);
    root->right->right = new TreeNode(9);

    Solution solution;
    cout << solution.widthOfBinaryTree(root) << '\n';

    return 0;
}
