# Day 116 - Convert BST to Greater Sum Tree

## Problem

Given the root of a binary search tree, replace the value of every node with
the sum of all nodes whose values are greater than or equal to that node.

This is the greater-sum transformation of the BST.

## Example

```text
        4
       / \
      1   6
     / \   \
    0   2   7

Transformed tree:
        17
       /  \
      20  13
     / \    \
    20  19   7
```

## Approach

Traverse the BST in reverse inorder order: right subtree, current node, then
left subtree. BST values are then visited from largest to smallest. Maintain
a running sum and replace the current value with the running sum.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h) for the recursion stack

Here, `n` is the number of nodes and `h` is the height of the tree.

## Language

* C++

## What I Learned

* Reverse inorder traversal visits BST values in descending order
* A running accumulated sum makes the greater-sum transformation linear
* Mutating a tree while traversing still preserves the original BST structure
