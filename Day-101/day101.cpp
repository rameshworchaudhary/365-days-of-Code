#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> traversal;
        if (root == nullptr)
            return traversal;

        queue<TreeNode*> nodes;
        nodes.push(root);
        bool leftToRight = true;

        while (!nodes.empty()) {
            size_t levelSize = nodes.size();
            vector<int> level(levelSize);

            for (size_t i = 0; i < levelSize; ++i) {
                TreeNode* node = nodes.front();
                nodes.pop();

                size_t index = leftToRight ? i : levelSize - 1 - i;
                level[index] = node->val;

                if (node->left != nullptr)
                    nodes.push(node->left);
                if (node->right != nullptr)
                    nodes.push(node->right);
            }

            traversal.push_back(level);
            leftToRight = !leftToRight;
        }

        return traversal;
    }
};

int main() {
    TreeNode* root = new TreeNode(20);
    root->left = new TreeNode(8);
    root->right = new TreeNode(22);
    root->left->left = new TreeNode(5);
    root->left->right = new TreeNode(3);
    root->right->right = new TreeNode(25);
    root->left->right->left = new TreeNode(10);
    root->left->right->right = new TreeNode(14);

    Solution solution;
    vector<vector<int>> traversal = solution.zigzagLevelOrder(root);

    cout << '[';
    for (size_t i = 0; i < traversal.size(); ++i) {
        if (i > 0)
            cout << ", ";
        cout << '[';
        for (size_t j = 0; j < traversal[i].size(); ++j) {
            if (j > 0)
                cout << ", ";
            cout << traversal[i][j];
        }
        cout << ']';
    }
    cout << "]\n";

    return 0;
}
