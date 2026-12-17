#include <cassert>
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
public:
    TreeNode* balanceBST(TreeNode* root) {
        vector<TreeNode*> nodes;
        inorder(root, nodes);
        return buildBalanced(nodes, 0, static_cast<int>(nodes.size()) - 1);
    }

private:
    void inorder(TreeNode* node, vector<TreeNode*>& nodes) {
        if (node == nullptr)
            return;

        inorder(node->left, nodes);
        nodes.push_back(node);
        inorder(node->right, nodes);
    }

    TreeNode* buildBalanced(const vector<TreeNode*>& nodes, int first, int last) {
        if (first > last)
            return nullptr;

        int middle = first + (last - first) / 2;
        TreeNode* root = nodes[middle];
        root->left = buildBalanced(nodes, first, middle - 1);
        root->right = buildBalanced(nodes, middle + 1, last);
        return root;
    }
};

void collectValues(TreeNode* node, vector<int>& values) {
    if (node == nullptr)
        return;

    collectValues(node->left, values);
    values.push_back(node->val);
    collectValues(node->right, values);
}

int heightIfBalanced(TreeNode* node) {
    if (node == nullptr)
        return 0;

    int leftHeight = heightIfBalanced(node->left);
    int rightHeight = heightIfBalanced(node->right);
    if (leftHeight == -1 || rightHeight == -1 ||
        leftHeight - rightHeight > 1 || rightHeight - leftHeight > 1)
        return -1;

    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

void destroyTree(TreeNode* node) {
    if (node == nullptr)
        return;

    destroyTree(node->left);
    destroyTree(node->right);
    delete node;
}

int main() {
    TreeNode* root = new TreeNode(1);
    TreeNode* current = root;
    for (int value = 2; value <= 7; ++value) {
        current->right = new TreeNode(value);
        current = current->right;
    }

    Solution solution;
    TreeNode* balanced = solution.balanceBST(root);

    vector<int> values;
    collectValues(balanced, values);
    assert((values == vector<int>{1, 2, 3, 4, 5, 6, 7}));
    assert(heightIfBalanced(balanced) != -1);
    assert(balanced->val == 4);
    assert(solution.balanceBST(nullptr) == nullptr);

    cout << "Balanced BST root: " << balanced->val << '\n';
    destroyTree(balanced);
    return 0;
}
