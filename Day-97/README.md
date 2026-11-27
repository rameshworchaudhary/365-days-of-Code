# Day 97 - Bottom View of a Binary Tree

## Problem

Given the root of a binary tree, return the values visible when the tree is
viewed from the bottom, ordered from left to right. For each horizontal
distance from the root, the deepest node is visible.

## Example

```text
          20
         /  \
        8    22
       / \     \
      5   3     25
         / \
        10  14

Output: [5, 10, 3, 14, 25]
```

## Approach

Use breadth-first search and track each node's horizontal distance from the
root:

1. The root has horizontal distance `0`.
2. A left child is one position left; a right child is one position right.
3. Replace the value for a horizontal distance whenever another node is seen.
4. Read the recorded values in ascending horizontal distance.

BFS processes nodes level by level, so deeper nodes replace shallower ones. The
left-to-right queue order also gives a consistent choice when nodes at the same
depth share a horizontal distance.

## Complexity

* Time Complexity: O(n log n)
* Space Complexity: O(n)

Here, `n` is the number of nodes. The ordered map keeps horizontal distances
sorted for left-to-right output.

## Language

* C++

## What I Learned

* How horizontal distance maps organize a tree by vertical columns
* How BFS lets deeper nodes replace shallower nodes for a bottom view
* How traversal order resolves ties at the same depth and distance

## Practice

Bottom view uses the same horizontal-distance idea as top view, but retains the
last node visited in each column instead of the first.
