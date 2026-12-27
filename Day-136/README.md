# Day 136 - Merge k Sorted Lists

## Problem

Merge `k` sorted linked lists into one sorted linked list.

## Example

```text
Input:  [1 -> 4 -> 5, 1 -> 3 -> 4, 2 -> 6]
Output: 1 -> 1 -> 2 -> 3 -> 4 -> 4 -> 5 -> 6
```

## Approach

Keep the current node from each non-empty list in a min-heap. Repeatedly
append the smallest node to the result and add that node's successor to the
heap. Reuse the input nodes instead of allocating replacements.

## Complexity

* Time Complexity: O(n log k), where `n` is the total number of nodes
* Space Complexity: O(k) for the heap

## Language

* C++

## What I Learned

* A min-heap efficiently selects the next smallest node across many sorted lists
* Reusing nodes avoids extra list storage while preserving O(k) auxiliary space
