# Day 127 - Linked List Cycle

## Problem

Determine whether following `next` pointers from a list's head can revisit a
node.

## Example

```text
1 -> 2 -> 3 -> 4
     ^         |
     +---------+

Output: true
```

## Approach

Move one pointer by one node and another by two nodes. If they meet, the list
contains a cycle. If the faster pointer reaches the end, the list is acyclic.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* Two speeds can detect a cycle without storing visited nodes
* A null fast pointer proves that traversal reached the end
