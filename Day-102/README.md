# Day 102 - Maximum Width of a Binary Tree

## Problem

Given the root of a binary tree, return its maximum width. The width of a
level is the number of positions between its leftmost and rightmost non-null
nodes, inclusive; positions occupied by null nodes count toward the width.

## Example

```text
          1
         / \
        3   2
       / \   \
      5   3   9

Output: 4
```

The third level spans positions 5 through 9 in the corresponding complete
binary tree, so its width is 4.

## Approach

Use breadth-first search and assign each node its position in a complete
binary tree. For each level:

1. Subtract the first node's position from every position to keep indices
   small.
2. Calculate the level width from the first and last positions.
3. Assign child positions `2 * index + 1` and `2 * index + 2`.

Only actual nodes are queued, while their indices preserve the gaps caused by
missing nodes.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(n)

Each node is processed once, and the queue stores at most one level of nodes.

## Language

* C++

## What I Learned

* How level-order traversal can retain structural gaps with node indices
* Why normalizing positions at each level keeps indices smaller
* How the width of a sparse level differs from its number of nodes

## Practice

Try solving the problem recursively by carrying positional indices and
recording the first index at each depth.
