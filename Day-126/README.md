# Day 126 - Reverse Linked List

## Problem

Given the head of a singly linked list, reverse its links and return the new
head.

## Example

```text
Input:  1 -> 2 -> 3 -> 4 -> 5
Output: 5 -> 4 -> 3 -> 2 -> 1
```

## Approach

Walk through the list while keeping the previous node. Redirect each node's
`next` pointer to the previous node, then advance both pointers.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* A singly linked list can be reversed in place by changing one link at a time
* Keeping the previous node prevents losing access to the reversed prefix
