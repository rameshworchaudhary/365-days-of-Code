# Day 107 - Mirror a Binary Tree

## Problem

Given the root of a binary tree, convert it into its mirror by swapping the
left and right child of every node.

## Example

```text
Before:       1          After:       1
             / \                    / \
            2   3                  3   2
           /                          \
          4                            4
```

## Approach

Visit each node recursively. Mirror its left and right subtrees, then swap its
children. An empty subtree needs no work.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the tree height. Each node is
visited once, and recursion uses space proportional to the height.

## Language

* C++

## What I Learned

* How to transform a tree in place using recursion
* Why mirroring requires swapping the children of every node
* How recursion handles both balanced and skewed trees

## Practice

Try implementing the mirror operation iteratively with a queue.
