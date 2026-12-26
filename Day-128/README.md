# Day 128 - Merge Two Sorted Lists

## Problem

Merge two sorted singly linked lists into one sorted list by reusing their
nodes.

## Example

```text
1 -> 2 -> 4
1 -> 3 -> 4

Merged: 1 -> 1 -> 2 -> 3 -> 4 -> 4
```

## Approach

Use a temporary dummy node and repeatedly link the smaller current node to
the result. Append whichever list remains after the other is exhausted.

## Complexity

* Time Complexity: O(n + m)
* Space Complexity: O(1) auxiliary space

## Language

* C++

## What I Learned

* A dummy head simplifies building a list when the first node is not known
* Existing nodes can be relinked without allocating replacement nodes
