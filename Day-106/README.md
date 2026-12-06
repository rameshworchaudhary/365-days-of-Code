# Day 106 - Check if a Binary Tree is Symmetric

## Problem

Given the root of a binary tree, determine whether it is a mirror of itself.
A tree is symmetric when its left and right subtrees are mirror images: their
corresponding values match and their child positions are reversed.

## Example

```text
        1
       / \\
      2   2
     / \\ / \\
    3  4 4  3

Output: true
```

## Approach

Compare the left and right subtrees recursively as mirror pairs. For each pair,
check that both nodes are empty or both are present with equal values, then
compare the first node's left child with the second node's right child and the
first node's right child with the second node's left child.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the tree height. Each node is
visited at most once, and recursion uses space proportional to the height.

## Language

* C++

## What I Learned

* How mirrored tree positions differ from identical tree positions
* Why recursive comparisons pair opposite children
* How null nodes make the mirror check's base cases explicit

## Practice

Try implementing the mirror comparison iteratively with a queue of node pairs.
