# Day 113 - Search in a Binary Search Tree

## Problem

Given the root of a binary search tree and a target value, find and return the node containing that value. Return `nullptr` if the value is not present.

## Example

```text
        8
       / \
      4   12
     / \  / \
    2  6 10 14

Search for 6: found
Search for 5: not found
```

## Approach

Start at the root and compare the target with the current node. Move left when the target is smaller and right when it is larger. Stop when the target is found or the search reaches an empty child.

## Complexity

* Time Complexity: O(h)
* Space Complexity: O(1)

Here, `h` is the height of the tree. The iterative search uses constant additional space.

## Language

* C++

## What I Learned

* How BST ordering lets each comparison eliminate one subtree
* How to find a value iteratively without extra memory
* How to handle values that are not present in the tree
