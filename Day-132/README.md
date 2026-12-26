# Day 132 - Add Two Numbers

## Problem

Each non-negative integer is stored in reverse digit order in a linked list.
Return a new list containing their sum in the same format.

## Example

```text
342: 2 -> 4 -> 3
465: 5 -> 6 -> 4
Sum: 7 -> 0 -> 8  (807)
```

## Approach

Add corresponding digits and a carry while either list has digits left.
Continue until the final carry is also consumed.

## Complexity

* Time Complexity: O(max(n, m))
* Space Complexity: O(max(n, m)) for the result

## Language

* C++

## What I Learned

* Carry-based addition works directly on digits stored in reverse order
* A loop condition must account for both input nodes and a remaining carry
