# Day 139 - Partition List

## Problem

Given the head of a linked list and a value `x`, partition it so that all nodes
with values less than `x` come before nodes with values greater than or equal
to `x`. Preserve the original relative order within both partitions.

## Example

```text
Input:  1 -> 4 -> 3 -> 2 -> 5 -> 2, x = 3
Output: 1 -> 2 -> 2 -> 4 -> 3 -> 5
```

## Approach

Build two lists while traversing the original list: one for values below `x`
and one for values at least `x`. Detach each node before appending it so that
the original links cannot leave stale tails, then join the two lists.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1) extra space

## Language

* C++

## What I Learned

* Two tail pointers can stably partition a linked list in one pass
* Reusing the existing nodes avoids allocating a replacement list
