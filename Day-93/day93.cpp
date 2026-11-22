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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> levels;
        if (root == nullptr)
            return levels;

        queue<TreeNode*> nodes;
        nodes.push(root);

        while (!nodes.empty()) {
            int levelSize = nodes.size();
            vector<int> level;

            for (int i = 0; i < levelSize; ++i) {
                TreeNode* node = nodes.front();
                nodes.pop();
                level.push_back(node->val);

                if (node->left != nullptr)
                    nodes.push(node->left);
                if (node->right != nullptr)
                    nodes.push(node->right);
            }

            levels.push_back(level);
        }

        return levels;
    }
};

int main() {
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    Solution solution;
    vector<vector<int>> levels = solution.levelOrder(root);

    cout << '[';
    for (size_t i = 0; i < levels.size(); ++i) {
        cout << '[';
        for (size_t j = 0; j < levels[i].size(); ++j) {
            cout << levels[i][j];
            if (j + 1 < levels[i].size())
                cout << ", ";
        }
        cout << ']';
        if (i + 1 < levels.size())
            cout << ", ";
    }
    cout << "]\n";

    return 0;
}
