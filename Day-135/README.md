# Day 135 - Copy List with Random Pointer

## Problem

Deep-copy a list where each node has a `next` link and a `random` link that
may point to any node in the list or to null.

## Example

```text
Nodes:  1 -> 2
Random: 1 -> 2, 2 -> 2

The copy has the same values and link relationships but new nodes.
```

## Approach

Create one copy for every original node and store the correspondence in a
map. Then use that map to assign each copy's `next` and `random` pointers.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(n)

## Language

* C++

## What I Learned

* A map from original nodes to copies preserves arbitrary pointer
  relationships
* A deep copy must point only to copied nodes, never back into the original
