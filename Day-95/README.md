# Day 95 - Vertical Order Traversal of a Binary Tree

## Problem

Given the root of a binary tree, return its vertical order traversal. Nodes
in the same vertical column should be listed from top to bottom. Columns are
returned from left to right.

## Example

```text
Input:
        3
       / \
      9   20
          / \
         15  7

Output: [[9], [3, 15], [20], [7]]
```

## Approach

Use breadth-first search while tracking each node's horizontal column:

1. The root starts at column `0`.
2. A left child moves one column left and a right child moves one column right.
3. Store values in a map keyed by column.
4. Read the map from the smallest column to the largest column.

Breadth-first search ensures nodes are recorded from top to bottom, and nodes
at the same depth are processed from left to right.

## Complexity

* Time Complexity: O(n log n)
* Space Complexity: O(n)

Here, `n` is the number of nodes. The logarithmic factor comes from the ordered
map used to keep columns sorted.

## Language

* C++

## What I Learned

* How to represent a tree node's horizontal position
* Why BFS preserves top-to-bottom ordering for vertical traversal
* How an ordered map naturally produces columns from left to right

## Practice

This problem combines binary-tree traversal with coordinate tracking and is a
useful foundation for top view, bottom view, and vertical traversal problems.
