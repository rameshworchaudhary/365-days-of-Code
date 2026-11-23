# Day 94 - Boundary Traversal of a Binary Tree

## Problem

Given the root of a binary tree, return its boundary traversal in
anti-clockwise order. The boundary consists of the root, the left boundary,
all leaf nodes from left to right, and the right boundary in reverse order.

## Example

```text
Input:
        1
       / \
      2   3
     / \   \
    4   5   6

Output: [1, 2, 4, 5, 6, 3]
```

## Approach

Traverse the tree in three parts:

1. Add the root and the non-leaf nodes on the left boundary.
2. Add every leaf from left to right.
3. Collect the non-leaf nodes on the right boundary and append them in
   reverse order.

This avoids adding any boundary node more than once.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the tree height. The output
storage is not included in the auxiliary space complexity.

## Language

* C++

## What I Learned

* How to split a tree traversal into left boundary, leaves, and right boundary
* Why right-boundary nodes must be appended in reverse order
* How to avoid duplicate nodes while building a tree boundary

## Practice

This problem is a common binary-tree traversal exercise and reinforces
depth-first traversal with careful ordering.
