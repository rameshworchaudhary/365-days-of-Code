#include <iostream>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
    bool isLeaf(TreeNode* node) {
        return node != nullptr && node->left == nullptr && node->right == nullptr;
    }

    void addLeftBoundary(TreeNode* root, vector<int>& boundary) {
        TreeNode* node = root->left;

        while (node != nullptr) {
            if (!isLeaf(node))
                boundary.push_back(node->val);

            node = node->left != nullptr ? node->left : node->right;
        }
    }

    void addLeaves(TreeNode* node, vector<int>& boundary) {
        if (node == nullptr)
            return;

        if (isLeaf(node)) {
            boundary.push_back(node->val);
            return;
        }

        addLeaves(node->left, boundary);
        addLeaves(node->right, boundary);
    }

    void addRightBoundary(TreeNode* root, vector<int>& boundary) {
        vector<int> rightBoundary;
        TreeNode* node = root->right;

        while (node != nullptr) {
            if (!isLeaf(node))
                rightBoundary.push_back(node->val);

            node = node->right != nullptr ? node->right : node->left;
        }

        for (auto it = rightBoundary.rbegin(); it != rightBoundary.rend(); ++it)
            boundary.push_back(*it);
    }

public:
    vector<int> boundaryOfBinaryTree(TreeNode* root) {
        vector<int> boundary;
        if (root == nullptr)
            return boundary;

        if (!isLeaf(root))
            boundary.push_back(root->val);

        addLeftBoundary(root, boundary);
        addLeaves(root, boundary);
        addRightBoundary(root, boundary);

        return boundary;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(6);

    Solution solution;
    vector<int> boundary = solution.boundaryOfBinaryTree(root);

    cout << '[';
    for (size_t i = 0; i < boundary.size(); ++i) {
        cout << boundary[i];
        if (i + 1 < boundary.size())
            cout << ", ";
    }
    cout << "]\n";

    return 0;
}
