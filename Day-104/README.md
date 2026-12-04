# Day 104 - Check if a Binary Tree is Balanced

## Problem

Given the root of a binary tree, determine whether it is height-balanced. A
binary tree is balanced when the heights of the left and right subtrees of
every node differ by at most one.

## Example

```text
        1
       / \
      2   3
     / \\
    4   5

Output: true
```

Every node has left and right subtree heights that differ by at most one.

## Approach

Use a postorder traversal to compute subtree heights from the leaves upward.
Return `-1` as soon as an unbalanced subtree is found; otherwise, return the
subtree height. This checks balance and calculates heights in a single pass.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the tree height. Each node is
visited once, and the recursion stack uses space proportional to the height.

## Language

* C++

## What I Learned

* How postorder traversal computes height bottom-up
* How to detect imbalance while computing subtree heights
* Why checking balance in one pass is more efficient than recalculating heights

## Practice

Try implementing the same check iteratively using a postorder traversal.
