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
    vector<int> rightView(TreeNode* root) {
        vector<int> view;
        if (root == nullptr)
            return view;

        queue<TreeNode*> nodes;
        nodes.push(root);

        while (!nodes.empty()) {
            size_t levelSize = nodes.size();
            for (size_t i = 0; i < levelSize; ++i) {
                TreeNode* node = nodes.front();
                nodes.pop();

                if (i == levelSize - 1)
                    view.push_back(node->val);
                if (node->left != nullptr)
                    nodes.push(node->left);
                if (node->right != nullptr)
                    nodes.push(node->right);
            }
        }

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
    vector<int> view = solution.rightView(root);

    cout << '[';
    for (size_t i = 0; i < view.size(); ++i) {
        if (i > 0)
            cout << ", ";
        cout << view[i];
    }
    cout << "]\n";

    return 0;
}
