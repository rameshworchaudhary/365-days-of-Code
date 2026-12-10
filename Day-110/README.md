# Day 110 - Kth Smallest Element in a BST

## Problem

Given the root of a binary search tree and an integer `k`, return the value of
the kth smallest node, where `k` is one-based.

## Example

```text
        5
       / \
      3   8
     / \   \
    1   4   9

k = 3
Output: 4
```

## Approach

An inorder traversal of a BST visits values in ascending order. Use an
iterative traversal with a stack, counting each visited node until the count
reaches `k`. If `k` is not within the number of nodes, report the invalid
request with an exception.

## Complexity

* Time Complexity: O(h + k)
* Space Complexity: O(h)

Here, `h` is the tree height. The traversal visits only the nodes needed to
reach the kth value, and the stack holds at most one root-to-leaf path.

## Language

* C++

## What I Learned

* Why inorder traversal returns BST values in sorted order
* How an explicit stack can replace recursive traversal
* How early stopping avoids visiting the rest of the tree

## Practice

Try augmenting each node with its subtree size to support kth-smallest queries
in O(h) time even when many different values of `k` are requested.
