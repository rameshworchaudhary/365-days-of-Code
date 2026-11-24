#include <iostream>
#include <map>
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
    vector<vector<int>> verticalOrder(TreeNode* root) {
        vector<vector<int>> traversal;
        if (root == nullptr)
            return traversal;

        map<int, vector<int>> columns;
        queue<pair<TreeNode*, int>> nodes;
        nodes.push({root, 0});

        while (!nodes.empty()) {
            auto [node, column] = nodes.front();
            nodes.pop();

            columns[column].push_back(node->val);

            if (node->left != nullptr)
                nodes.push({node->left, column - 1});
            if (node->right != nullptr)
                nodes.push({node->right, column + 1});
        }

        for (const auto& [column, values] : columns)
            traversal.push_back(values);

        return traversal;
    }
};

int main() {
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    Solution solution;
    vector<vector<int>> traversal = solution.verticalOrder(root);

    cout << '[';
    for (size_t i = 0; i < traversal.size(); ++i) {
        cout << '[';
        for (size_t j = 0; j < traversal[i].size(); ++j) {
            cout << traversal[i][j];
            if (j + 1 < traversal[i].size())
                cout << ", ";
        }
        cout << ']';
        if (i + 1 < traversal.size())
            cout << ", ";
    }
    cout << "]\n";

    return 0;
}
