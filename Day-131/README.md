# Day 131 - Palindrome Linked List

## Problem

Check whether the values in a singly linked list read the same from both
ends, while leaving the list unchanged.

## Example

```text
Input:  1 -> 2 -> 2 -> 1
Output: true
```

## Approach

Find the end of the first half, reverse the second half, and compare the two
halves. Reverse the second half again before returning so the original links
are restored.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* Reversing half the list enables an in-place symmetry comparison
* Temporary mutation can be safely undone before returning
