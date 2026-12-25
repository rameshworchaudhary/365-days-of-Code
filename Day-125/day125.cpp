#include <cassert>
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class BSTIterator {
    stack<TreeNode*> nodes;

    void pushLeft(TreeNode* node) {
        while (node != nullptr) {
            nodes.push(node);
            node = node->left;
        }
    }

public:
    explicit BSTIterator(TreeNode* root) {
        pushLeft(root);
    }

    int next() {
        TreeNode* node = nodes.top();
        nodes.pop();
        pushLeft(node->right);
        return node->val;
    }

    bool hasNext() const {
        return !nodes.empty();
    }
};

void destroyTree(TreeNode* root) {
    if (root == nullptr)
        return;
    destroyTree(root->left);
    destroyTree(root->right);
    delete root;
}

int main() {
    TreeNode* root = new TreeNode(7);
    root->left = new TreeNode(3);
    root->right = new TreeNode(15);
    root->right->left = new TreeNode(9);
    root->right->right = new TreeNode(20);

    BSTIterator iterator(root);
    vector<int> values;
    while (iterator.hasNext())
        values.push_back(iterator.next());
    assert((values == vector<int>{3, 7, 9, 15, 20}));
    assert(!iterator.hasNext());
    destroyTree(root);

    BSTIterator emptyIterator(nullptr);
    assert(!emptyIterator.hasNext());

    cout << "BST iterator checks passed\n";
    return 0;
}
