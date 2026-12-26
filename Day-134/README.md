# Day 134 - Reverse Nodes in k-Group

## Problem

Reverse a linked list in consecutive groups of `k` nodes. Leave a final
group with fewer than `k` nodes in its original order.

## Example

```text
Input:  1 -> 2 -> 3 -> 4 -> 5, k = 2
Output: 2 -> 1 -> 4 -> 3 -> 5
```

## Approach

Use a dummy node before the list. For each group, locate its kth node; if it
exists, reverse the group's links and reconnect the group to the remainder.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* A dummy node simplifies reconnecting a reversed first group
* Checking that a complete group exists preserves a short final suffix
