# Day 93 - Binary Tree Level Order Traversal

## Problem

Given the root of a binary tree, return the values of its nodes level by
level from left to right.

## Example

```text
Input:
        3
       / \
      9  20
         / \
        15  7

Output: [[3], [9, 20], [15, 7]]
```

## Approach

Use breadth-first search with a queue. At the start of each iteration, store
the current queue size so exactly one tree level is processed. Add each
node's children to the queue for the next level.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(n)

Here, `n` is the number of nodes in the tree.

## Language

* C++

## What I Learned

* How a queue supports level-by-level tree traversal
* Why the queue size identifies the boundary of the current level
* The difference between breadth-first and depth-first traversal

## LeetCode

[102 - Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/)
