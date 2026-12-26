# Day 130 - Middle of the Linked List

## Problem

Return the middle node of a singly linked list. For an even number of nodes,
return the second of the two middle nodes.

## Example

```text
Input:  1 -> 2 -> 3 -> 4 -> 5 -> 6
Output: 4 -> 5 -> 6
```

## Approach

Move a slow pointer by one node and a fast pointer by two nodes. When fast
reaches the end, slow is at the middle.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* Fast and slow pointers can find the midpoint in one traversal
* Starting both pointers at the head naturally selects the second middle
  for even-sized lists
