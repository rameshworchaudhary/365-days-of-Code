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
    vector<vector<int>> diagonalTraversal(TreeNode* root) {
        vector<vector<int>> diagonals;
        if (root == nullptr)
            return diagonals;

        queue<TreeNode*> pending;
        pending.push(root);

        while (!pending.empty()) {
            size_t diagonalSize = pending.size();
            vector<int> diagonal;

            for (size_t i = 0; i < diagonalSize; ++i) {
                TreeNode* node = pending.front();
                pending.pop();

                while (node != nullptr) {
                    diagonal.push_back(node->val);
                    if (node->left != nullptr)
                        pending.push(node->left);
                    node = node->right;
                }
            }

            diagonals.push_back(diagonal);
        }

        return diagonals;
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
    vector<vector<int>> diagonals = solution.diagonalTraversal(root);

    cout << '[';
    for (size_t i = 0; i < diagonals.size(); ++i) {
        if (i > 0)
            cout << ", ";
        cout << '[';
        for (size_t j = 0; j < diagonals[i].size(); ++j) {
            if (j > 0)
                cout << ", ";
            cout << diagonals[i][j];
        }
        cout << ']';
    }
    cout << "]\n";

    return 0;
}
