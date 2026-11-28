# Day 98 - Left View of a Binary Tree

## Problem

Given the root of a binary tree, return the values visible when the tree is
viewed from the left side, ordered from top to bottom. At each depth, the
leftmost node is visible.

## Example

```text
          20
         /  \
        8    22
       / \     \
      5   3     25
         / \
        10  14

Output: [20, 8, 5, 10]
```

## Approach

Use breadth-first search, processing one level at a time:

1. Record the first node visited at each level.
2. Enqueue each node's left child before its right child.
3. Continue until every level has been processed.

Because nodes are enqueued from left to right, the first node in each level is
the one visible from the left.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(n)

Here, `n` is the number of nodes. The queue holds at most one level of nodes.

## Language

* C++

## What I Learned

* How level-order traversal separates nodes by depth
* Why visiting each level from left to right reveals its leftmost node
* How to solve a tree-view problem without tracking horizontal distances

## Practice

The right view can be found with the same level-order traversal by recording
the last node at each level instead.
