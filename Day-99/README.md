# Day 99 - Right View of a Binary Tree

## Problem

Given the root of a binary tree, return the values visible when the tree is
viewed from the right side, ordered from top to bottom. At each depth, the
rightmost node is visible.

## Example

```text
          20
         /  \
        8    22
       / \     \
      5   3     25
         / \
        10  14

Output: [20, 22, 25, 14]
```

## Approach

Use breadth-first search, processing one level at a time:

1. Visit each level from left to right.
2. Record the last node visited at each level.
3. Enqueue each node's left child before its right child.

The last node in each level is the one visible from the right.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(n)

Here, `n` is the number of nodes. The queue holds at most one level of nodes.

## Language

* C++

## What I Learned

* How level-order traversal separates nodes by depth
* Why the last node at each level forms the right-side view
* How the right view complements the left view using the same traversal

## Practice

The left view records the first node at each level; the right view records the
last.
