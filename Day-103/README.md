# Day 103 - Diameter of a Binary Tree

## Problem

Given the root of a binary tree, return its diameter: the number of edges on
the longest path between any two nodes. The path does not need to pass through
the root.

## Example

```text
        1
       / \
      2   3
     / \
    4   5

Output: 3
```

The longest path is `4 -> 2 -> 1 -> 3`, which contains 3 edges.

## Approach

Use a postorder traversal to calculate the height of each subtree. At every
node, the path through that node has a length equal to the sum of its left and
right subtree heights. Keep the largest such length while returning each
subtree's height to its parent.

Height is measured in edges, so an empty subtree has height `-1` and a leaf has
height `0`.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the tree height. Each node is
visited once, and the recursion stack uses space proportional to the height.

## Language

* C++

## What I Learned

* How a postorder traversal can calculate subtree information bottom-up
* How the longest path through a node depends on both subtree heights
* Why the diameter can be different from the height of the tree

## Practice

Try returning both the height and diameter from each recursive call instead of
updating the maximum by reference.
