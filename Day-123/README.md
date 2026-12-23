# Day 123 - Convert Sorted Array to Binary Search Tree

## Problem

Given an integer array sorted in ascending order, convert it to a height-balanced
binary search tree.

## Example

```text
Input:  [-10, -3, 0, 5, 9]
Output: [0, -3, 9, -10, null, 5]
```

## Approach

Choose the middle element as the root so the values on either side form the
left and right subtrees. Recursively repeat for each half of the array. This
keeps the tree height-balanced while preserving the BST ordering.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(log n) for the recursion stack in a balanced tree

Here, `n` is the number of array elements.

## Language

* C++

## What I Learned

* A sorted array can be divided into balanced BST subproblems by choosing its
  middle element
* Recursively building each half produces a balanced tree in linear time
