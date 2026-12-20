# Day 120 - Construct Binary Search Tree from Preorder Traversal

## Problem

Given a preorder traversal of a binary search tree with unique values, build
and return the original tree.

## Example

```text
Preorder: [8, 5, 1, 7, 10, 12]

        8
       / \
      5   10
     / \    \
    1   7    12
```

## Approach

Read the preorder values from left to right while keeping an upper bound for
each subtree. A value at or above the current bound belongs to a later
subtree, so leave it for the caller. Otherwise, create the node and
recursively build its left subtree with the node value as the new bound, then
its right subtree.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the height of the tree.

## Language

* C++

## What I Learned

* Preorder traversal visits each node before its subtrees
* An upper bound identifies where each BST subtree ends in the traversal
* The traversal index builds the tree in linear time without sorting
