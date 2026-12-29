# Day 138 - Rotate List

## Problem

Given the head of a singly linked list, rotate the list to the right by `k`
places.

## Example

```text
Input:  1 -> 2 -> 3 -> 4 -> 5, k = 2
Output: 4 -> 5 -> 1 -> 2 -> 3
```

## Approach

Count the nodes and connect the tail to the head to form a circular list.
Reduce `k` modulo the list length, then break the circle after the node at
position `length - k`. Return the next node as the new head.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* A singly linked list can be rotated in place by briefly connecting its tail
  to its head
* Taking `k` modulo the list length avoids unnecessary rotations
