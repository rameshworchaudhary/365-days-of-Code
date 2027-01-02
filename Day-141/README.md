# Day 141 - Swap Nodes in Pairs

## Problem

Swap every two adjacent nodes in a singly linked list and return the new head.
Swap node links rather than changing the values stored in the nodes.

## Example

```text
Input:  1 -> 2 -> 3 -> 4
Output: 2 -> 1 -> 4 -> 3
```

## Approach

Use a dummy node before the head. For each pair, link the node after the pair
to the first node, then link the pair's second node before it. Advance to the
next pair through the node now at the end of the swapped pair.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(1)

## Language

* C++

## What I Learned

* A dummy node makes swapping the first pair consistent with later pairs
* Rewiring links swaps nodes without changing their values or allocating nodes
