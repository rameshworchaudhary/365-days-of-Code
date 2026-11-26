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
    vector<int> topView(TreeNode* root) {
        vector<int> view;
        if (root == nullptr)
            return view;

        map<int, int> firstAtDistance;
        queue<pair<TreeNode*, int>> nodes;
        nodes.push({root, 0});

        while (!nodes.empty()) {
            auto [node, distance] = nodes.front();
            nodes.pop();

            if (firstAtDistance.find(distance) == firstAtDistance.end())
                firstAtDistance[distance] = node->val;

            if (node->left != nullptr)
                nodes.push({node->left, distance - 1});
            if (node->right != nullptr)
                nodes.push({node->right, distance + 1});
        }

        for (const auto& [distance, value] : firstAtDistance)
            view.push_back(value);

        return view;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->right = new TreeNode(5);

    Solution solution;
    vector<int> view = solution.topView(root);

    cout << '[';
    for (size_t i = 0; i < view.size(); ++i) {
        cout << view[i];
        if (i + 1 < view.size())
            cout << ", ";
    }
    cout << "]\n";

    return 0;
}
