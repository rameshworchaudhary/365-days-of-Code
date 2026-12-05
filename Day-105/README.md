# Day 105 - Check if Two Binary Trees Are Identical

## Problem

Given the roots of two binary trees, determine whether they are identical.
Two trees are identical when they have the same structure and every
corresponding node contains the same value.

## Example

```text
Tree 1:       1          Tree 2:       1
             / \                      / \
            2   3                    2   3

Output: true
```

## Approach

Compare the roots recursively. Two empty subtrees are identical, while a
subtree with only one empty root is not. For non-empty roots, their values
must match, and both pairs of left and right subtrees must also be identical.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes compared and `h` is the maximum tree height.
Each node is visited at most once, and recursion uses space proportional to
the height.

## Language

* C++

## What I Learned

* How to compare two recursive structures node by node
* Why both values and child structure must match
* How null nodes form the base cases for recursive tree comparisons

## Practice

Try implementing the comparison iteratively with a queue of node pairs.
