# Day 109 - Validate a Binary Search Tree

## Problem

Given the root of a binary tree, determine whether it is a valid binary search
tree (BST). For every node, all values in its left subtree must be smaller and
all values in its right subtree must be larger.

## Example

```text
        5
       / \
      3   8
     / \   \
    1   4   9

Output: true
```

## Approach

Traverse the tree while carrying an exclusive lower and upper bound for each
node. A node must fall between its bounds; its left child inherits the upper
bound of the node, and its right child inherits the lower bound. This catches
invalid values anywhere in a subtree, not just direct parent-child violations.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the tree height. Each node is
visited once, and recursion uses space proportional to the height.

## Language

* C++

## What I Learned

* Why checking only parent-child relationships is not enough to validate a BST
* How lower and upper bounds carry ancestor constraints through recursion
* How to handle empty trees and duplicate values

## Practice

Try validating a BST iteratively using an inorder traversal and checking that
the resulting values are strictly increasing.
