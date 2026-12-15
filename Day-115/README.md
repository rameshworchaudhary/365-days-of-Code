# Day 115 - Minimum Absolute Difference in BST

## Problem

Given the root of a binary search tree, return the minimum absolute difference
between the values of any two different nodes.

## Example

```text
        4
       / \
      2   6
     / \
    1   3

Minimum absolute difference: 1
```

Adjacent node values 2 and 3 differ by 1, which is the minimum.

## Approach

Use an inorder traversal. In a binary search tree, inorder traversal visits
values in sorted order. Keep the previous visited value and update the answer
with the difference between the current and previous values.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h) for the recursion stack

Here, `n` is the number of nodes and `h` is the height of the tree.

## Language

* C++

## What I Learned

* Inorder traversal exposes BST values in sorted order
* The minimum difference can be found only by comparing adjacent sorted values
* Tracking the previous node avoids storing all node values
