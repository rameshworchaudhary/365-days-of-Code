#include <iostream>
#include <map>
#include <queue>
#include <utility>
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
    vector<int> bottomView(TreeNode* root) {
        vector<int> view;
        if (root == nullptr)
            return view;

        map<int, int> lastAtDistance;
        queue<pair<TreeNode*, int>> nodes;
        nodes.push({root, 0});

        while (!nodes.empty()) {
            auto [node, distance] = nodes.front();
            nodes.pop();

            lastAtDistance[distance] = node->val;
            if (node->left != nullptr)
                nodes.push({node->left, distance - 1});
            if (node->right != nullptr)
                nodes.push({node->right, distance + 1});
        }

        for (const auto& [distance, value] : lastAtDistance)
            view.push_back(value);

        return view;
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
    vector<int> view = solution.bottomView(root);

    cout << '[';
    for (size_t i = 0; i < view.size(); ++i) {
        if (i > 0)
            cout << ", ";
        cout << view[i];
    }
    cout << "]\n";

    return 0;
}
