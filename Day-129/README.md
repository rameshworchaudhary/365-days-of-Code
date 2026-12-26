# Day 129 - Remove Nth Node From End of List

## Problem

Remove the nth node from the end of a singly linked list and return its head.
For an invalid `n`, this implementation leaves the list unchanged.

## Example

```text
List: 1 -> 2 -> 3 -> 4 -> 5, n = 2
Output: 1 -> 2 -> 3 -> 5
```

## Approach

Place a dummy node before the head. Advance a fast pointer `n` links ahead,
then move it and a slow pointer together until fast reaches the tail. The
slow pointer is then immediately before the node to remove.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* A dummy node handles removal of the head with the same pointer logic
* A fixed gap between two pointers identifies a position from the end
