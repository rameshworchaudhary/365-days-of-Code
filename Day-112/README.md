# Day 112 - Insert into a Binary Search Tree

## Problem

Given the root of a binary search tree and an integer value, insert a node with
that value while preserving the BST ordering. If the value already exists,
leave the tree unchanged.

## Example

```text
Insert: 5, 3, 7, 2, 4, 6, 8

        5
       / \
      3   7
     / \ / \
    2  4 6  8

Insert duplicate: 4
The tree remains unchanged.
```

## Approach

Walk down the tree from the root, choosing the left child for smaller values
and the right child for larger values. Insert a new node at the first empty
child. If the value matches an existing node, return without changing the
tree.

## Complexity

* Time Complexity: O(h)
* Space Complexity: O(1)

Here, `h` is the height of the tree. The iterative search uses constant
additional space.

## Language

* C++

## What I Learned

* How BST ordering determines the path to an insertion point
* How iterative insertion uses constant auxiliary space
* Why duplicate handling should be explicit
