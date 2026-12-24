# Day 124 - Delete Node in a Binary Search Tree

## Problem

Given the root of a binary search tree and an integer `key`, delete the node
with that key and return the root of the updated tree. If the key is not
present, leave the tree unchanged.

## Example

```text
Input:       5             Key: 3
            / \
           3   6
          / \   \
         2   4   7

Output:      5
            / \
           4   6
          /     \
         2       7
```

## Approach

Search recursively using the BST ordering. Once the target is found, return
its only child (or `nullptr`) when it has at most one child. When it has two
children, copy the smallest value from its right subtree into the target and
recursively delete that successor. This preserves the BST ordering while
removing exactly one node.

## Complexity

* Time Complexity: O(h)
* Space Complexity: O(h) for the recursion stack

Here, `h` is the height of the tree.

## Language

* C++

## What I Learned

* BST ordering makes it possible to search only one subtree at each step
* The in-order successor replaces a deleted node that has two children
* Returning child pointers reconnects the remaining tree without rebuilding it
