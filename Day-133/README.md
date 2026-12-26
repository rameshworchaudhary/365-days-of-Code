# Day 133 - Intersection of Two Linked Lists

## Problem

Return the first shared node of two singly linked lists, or `nullptr` if the
lists do not intersect. Intersection is based on node identity, not value.

## Example

```text
A: 1 -> 2 \
           8 -> 9
B:    3 ->/

Intersection: node with value 8
```

## Approach

Advance two pointers through their own list and then through the other list.
They travel equal total distances, so they meet at the intersection or both
reach null.

## Complexity

* Time Complexity: O(n + m)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* Switching lists equalizes the distance traveled by both pointers
* Comparing node addresses distinguishes shared nodes from equal values
