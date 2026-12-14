# Day 114 - Range Sum of BST

## Problem

Given the root of a binary search tree and two integers `low` and `high`,
return the sum of the values of all nodes whose values lie in the inclusive
range `[low, high]`.

## Example

```text
        10
       /  \
      5   15
     / \    \
    3   7   18

Range: [7, 15]
Sum: 32
```

The result is `7 + 10 + 15 = 32`.

## Approach

Traverse the BST recursively and use its ordering to skip entire subtrees:

* If the current value is less than `low`, only the right subtree may contain
  values in the range.
* If the current value is greater than `high`, only the left subtree may contain
  values in the range.
* Otherwise, add the current value and search both subtrees.

## Complexity

* Time Complexity: O(n) in the worst case
* Space Complexity: O(h) for the recursion stack

Here, `h` is the height of the BST.

## Language

* C++

## What I Learned

* BST ordering can prune subtrees that cannot contain values in a range
* Recursive range searches naturally handle partial overlap
* An inclusive range requires both the lower and upper bounds to be checked
