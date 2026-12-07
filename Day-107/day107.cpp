#include <iostream>
#include <queue>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    void mirror(TreeNode* root) {
        if (root == nullptr)
            return;

        swap(root->left, root->right);
        mirror(root->left);
        mirror(root->right);
    }
};

void printLevelOrder(TreeNode* root) {
    if (root == nullptr) {
        cout << "(empty)\n";
        return;
    }

    queue<TreeNode*> nodes;
    nodes.push(root);
    while (!nodes.empty()) {
        TreeNode* node = nodes.front();
        nodes.pop();
        cout << node->val << ' ';

        if (node->left != nullptr)
            nodes.push(node->left);
        if (node->right != nullptr)
            nodes.push(node->right);
    }
    cout << '\n';
}

int main() {
    TreeNode root(1), left(2), right(3), leftLeft(4), rightRight(5);
    root.left = &left;
    root.right = &right;
    left.left = &leftLeft;
    right.right = &rightRight;

    Solution solution;
    printLevelOrder(&root);
    solution.mirror(&root);
    printLevelOrder(&root);
    solution.mirror(nullptr);

    return 0;
}
