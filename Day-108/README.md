# Day 108 - Lowest Common Ancestor in a Binary Tree

## Problem

Given the root of a binary tree and two distinct nodes in it, find their
lowest common ancestor (LCA). The LCA is the deepest node that has both
given nodes as descendants; a node is considered a descendant of itself.

## Example

```text
        3
       / \
      5   1
     / \ / \
    6  2 0  8
      / \
     7   4

Nodes: 5 and 1
Output: 3
```

## Approach

Search both subtrees recursively. If the current node is either target, return
it. If the left and right searches both find a target, the current node is
their lowest common ancestor; otherwise, propagate the non-empty result upward.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the tree height. Each node is
visited at most once, and recursion uses space proportional to the height.

## Language

* C++

## What I Learned

* How a postorder traversal can identify the first shared ancestor
* Why a node can be an ancestor of itself
* How to propagate a found target without traversing unrelated branches

## Practice

Try adapting the algorithm to a binary search tree, where node values can
guide the search.
