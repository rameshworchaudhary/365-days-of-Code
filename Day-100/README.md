# Day 100 - Diagonal Traversal of a Binary Tree

## Problem

Given the root of a binary tree, return its diagonal traversal. Nodes that
continue to the right stay on the same diagonal, while moving to a left child
starts the next diagonal.

## Example

```text
          20
         /  \
        8    22
       / \     \
      5   3     25
         / \
        10  14

Output: [[20, 22, 25], [8, 3, 14], [5, 10]]
```

## Approach

Use a queue to track the first node of each pending diagonal:

1. Start with the root in the queue.
2. For each queued node, follow its right-child chain, recording every value
   in the current diagonal.
3. Enqueue each visited node's left child for a later diagonal.
4. Repeat until the queue is empty.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(n)

Here, `n` is the number of nodes. Each node is processed once and the queue
contains pending left subtrees.

## Language

* C++

## What I Learned

* How a queue can group nodes by their diagonal distance
* Why right children remain on the current diagonal and left children move to
  the next one
* How to traverse a tree while preserving diagonal order

## Practice

Try reversing the diagonal direction by grouping left-child chains instead.
