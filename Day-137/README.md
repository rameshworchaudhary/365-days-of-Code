# Day 137 - Sort List

## Problem

Sort a singly linked list in ascending order in `O(n log n)` time and constant
auxiliary space, excluding the recursion stack.

## Example

```text
Input:  4 -> 2 -> 1 -> 3
Output: 1 -> 2 -> 3 -> 4
```

## Approach

Use merge sort. Find the midpoint with slow and fast pointers, split the list
into two halves, recursively sort each half, and merge the sorted halves by
relinking their existing nodes.

## Complexity

* Time Complexity: O(n log n)
* Space Complexity: O(log n) for the recursion stack

## Language

* C++

## What I Learned

* Merge sort gives linked lists predictable O(n log n) sorting without
  requiring random access
* Splitting and merging by changing links avoids allocating replacement nodes
