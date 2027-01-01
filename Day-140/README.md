# Day 140 - Reorder List

## Problem

Given a singly linked list `L0 -> L1 -> ... -> Ln`, reorder it in place as
`L0 -> Ln -> L1 -> Ln-1 -> ...`.

## Example

```text
Input:  1 -> 2 -> 3 -> 4 -> 5
Output: 1 -> 5 -> 2 -> 4 -> 3
```

## Approach

Find the midpoint with slow and fast pointers, split the list into two halves,
reverse the second half, and merge the two halves by alternating nodes. This
uses the original nodes and constant extra space.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* Slow and fast pointers split a list in one traversal
* Reversing the second half makes alternating ends easy to merge in place
