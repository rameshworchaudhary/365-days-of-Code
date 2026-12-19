# Day 119 - Lowest Common Ancestor of a Binary Search Tree

## Problem

Given a binary search tree and two nodes in it, find their lowest common
ancestor (LCA). The LCA is the lowest node that has both given nodes as
descendants, where a node can be a descendant of itself.

## Example

```text
        6
       / \
      2   8
     / \ / \
    0  4 7  9

Nodes: 2 and 8
Result: 6
```

## Approach

Use the BST ordering to walk down from the root. If both target values are
smaller than the current node, continue left; if both are larger, continue
right. Otherwise, the current node is where the paths to the targets split,
so it is their lowest common ancestor.

## Complexity

* Time Complexity: O(h)
* Space Complexity: O(1)

Here, `h` is the height of the tree.

## Language

* C++

## What I Learned

* The BST ordering lets us find the split point without traversing both
  subtrees
* The LCA can be one of the target nodes when it is an ancestor of the other
* An iterative search uses constant extra space
