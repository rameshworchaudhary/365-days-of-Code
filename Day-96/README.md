# Day 96 - Top View of a Binary Tree

## Problem

Given the root of a binary tree, return the values visible when the tree is
viewed from the top, ordered from left to right. For each horizontal distance
from the root, only the first node encountered from the top is visible.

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
2. A left child is one position left; a right child is one position right.
3. Record a value only the first time its horizontal distance is visited.
4. Read the recorded values in ascending horizontal distance.

Breadth-first search visits shallower nodes before deeper ones, so the first
node recorded at each distance is visible from the top.

## Complexity

* Time Complexity: O(n log n)
* Space Complexity: O(n)

Here, `n` is the number of nodes. The ordered map keeps horizontal distances
sorted for left-to-right output.

## Language

* C++

## What I Learned

* How to track horizontal distances during a tree traversal
* Why BFS identifies the shallowest node in each vertical column
* How to build a top view without replacing a node already seen

## Practice

Top view is a useful companion to vertical order traversal: both use
horizontal distances, but top view retains only the first node in each column.
