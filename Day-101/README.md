# Day 101 - Zigzag Level Order Traversal

## Problem

Given the root of a binary tree, return its values level by level, alternating
the direction of traversal at each level. The root level is traversed from left
to right, the next level from right to left, and so on.

## Example

```text
          20
         /  \
        8    22
       / \     \
      5   3     25
         / \
        10  14

Output: [[20], [22, 8], [5, 3, 25], [14, 10]]
```

## Approach

Use breadth-first search to process one level at a time:

1. Determine the number of nodes at the current level.
2. Visit those nodes from left to right and enqueue their children in the same
   order.
3. Place each value at its forward or reverse index depending on the level.
4. Alternate the direction for the next level.

This keeps the queue order simple while building each output level in the
required zigzag order.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(n)

Here, `n` is the number of nodes. Each node is processed once, and the queue
contains at most one level of nodes.

## Language

* C++

## What I Learned

* How level-order traversal separates nodes by depth
* How to reverse output order per level without changing queue traversal
* How to build a zigzag traversal in linear time

## Practice

Try implementing the same traversal with two stacks instead of a queue.
