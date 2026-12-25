# Day 125 - Binary Search Tree Iterator

## Problem

Implement an iterator over a binary search tree. The iterator should return
the BST values in ascending order through `next()` and report whether another
value is available through `hasNext()`.

## Example

```text
BST:       7
          / \
         3   15
            /  \
           9    20

next(): 3, 7, 9, 15, 20
```

## Approach

Keep a stack containing the path to the next smallest node. Initialize it
with the root's leftmost path. On each `next()`, pop the smallest node and,
if it has a right child, push that child's leftmost path. This avoids
storing or traversing the entire tree up front.

## Complexity

* Time Complexity: O(1) amortized for `next()`, O(1) for `hasNext()`
* Space Complexity: O(h)

Here, `h` is the height of the tree. The constructor takes O(h) time.

## Language

* C++

## What I Learned

* An in-order traversal can be paused and resumed with an explicit stack
* Each node is pushed and popped once, so iterator operations are O(1)
  amortized
* The iterator only needs O(h) extra space rather than storing all values
