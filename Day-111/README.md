# Day 111 - Delete Node in a BST

## Problem

Given the root of a binary search tree and a value, delete the node whose
value matches the key. The tree must remain a valid binary search tree after
deletion.

## Example

```text
Before:
        5
       / \
      3   8
     / \
    2   4

Delete: 3

After:
        5
       / \
      4   8
     /
    2
```

## Approach

Search for the key while preserving the BST structure. If the key is not found,
return the original root. If the node has no left child, replace it with its
right child; if it has no right child, replace it with its left child. For a
node with both children, copy the minimum value from the right subtree into the
node and delete that successor from the right subtree.

## Complexity

* Time Complexity: O(h)
* Space Complexity: O(h)

Here, `h` is the height of the tree. The search and successor removal can take
one root-to-leaf path, and recursion uses space proportional to the height.

## Language

* C++

## What I Learned

* How BST deletion differs for leaf, one-child, and two-child nodes
* Why the inorder successor or predecessor preserves BST ordering
* How recursion can update a node and return the new subtree root
