# Day 121 - Recover Binary Search Tree

## Problem

Two nodes in a binary search tree have had their values swapped by mistake.
Restore the BST by swapping those values back without changing the tree's
structure.

## Example

```text
Before:              After:
       4                    4
      / \                  / \
     3   6                2   6
      \                    \
       2                    3
```

## Approach

An inorder traversal of a valid BST visits values in ascending order. Walk the
tree in inorder using a stack and compare each value with the previous one.
At the first descending pair, remember the previous node; for every descending
pair, update the second node to the current node. Swapping the remembered
values restores both adjacent and non-adjacent swaps.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the height of the tree.

## Language

* C++

## What I Learned

* Inorder traversal turns the BST property into an ascending-order check
* One or two inversions identify the misplaced nodes
* Iterative traversal avoids recursion while using O(h) auxiliary space
