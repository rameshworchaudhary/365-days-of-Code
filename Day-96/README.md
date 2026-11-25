# Day 96 - Top View of a Binary Tree

## Problem

Given the root of a binary tree, return the nodes visible when the tree is
viewed from above. If multiple nodes share a horizontal distance, the node
closest to the root is visible.

## Example

```text
Input:
        1
       / \
      2   3
       \   \
        4   5

Output: [2, 1, 3, 5]
```

## Approach

Use breadth-first search and track each node's horizontal distance from the
root:

1. The root has horizontal distance `0`.
2. A left child decreases the distance by one; a right child increases it by
   one.
3. Record only the first node encountered at each distance.
4. Read the ordered map from the smallest distance to the largest.

BFS visits nodes from top to bottom, so the first node stored for a distance
is the one visible from above.

## Complexity

* Time Complexity: O(n log n)
* Space Complexity: O(n)

Here, `n` is the number of nodes. The ordered map keeps horizontal distances
sorted for the final output.

## Language

* C++

## What I Learned

* How horizontal distance can represent a node's position from a top view
* Why BFS makes the first node at each distance the visible one
* How an ordered map returns visible nodes from left to right

## Practice

This problem builds on vertical order traversal by keeping only the highest
node in each column.
