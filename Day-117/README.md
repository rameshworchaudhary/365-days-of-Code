# Day 117 - Balance a Binary Search Tree

## Problem

Given the root of a binary search tree, rearrange it into a height-balanced
binary search tree. A height-balanced tree has subtrees whose heights differ by
no more than one at every node.

## Example

```text
Skewed BST:        Balanced BST:
1                       4
 \                     / \
  2                   2   6
   \                 / \ / \
    3               1  3 5  7
     \
      4
       \
        5
         \
          6
           \
            7
```

## Approach

Collect the existing nodes in inorder order, which produces a sorted sequence
for a BST. Recursively choose the middle node of each range as its root, and
rewire its left and right pointers using the two halves. Reusing the existing
nodes avoids allocating a second tree.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(n) for the node list and traversal stack in the worst case

Here, `n` is the number of nodes.
The balanced-tree reconstruction itself uses O(log n) recursion.

## Language

* C++

## What I Learned

* Inorder traversal turns a BST into a sorted sequence
* Rebuilding from each range's midpoint produces a height-balanced tree
* Existing nodes can be rewired instead of allocating replacements
