# Day 118 - Two Sum IV - Input is a BST

## Problem

Given the root of a binary search tree and an integer `k`, determine whether
there are two different nodes whose values add up to `k`.

## Example

```text
        5
       / \
      3   6
     / \   \
    2   4   7

k = 9
Result: true (the values 2 and 7 add up to 9)
```

## Approach

Traverse the tree and keep the values already visited in a hash set. For each
node, check whether `k - node->val` has already been seen before adding the
current value. This ensures the same node is never used twice.

## Complexity

* Time Complexity: O(n) on average
* Space Complexity: O(n)

Here, `n` is the number of nodes.

## Language

* C++

## What I Learned

* A hash set can find a complementary value in average constant time
* Checking before inserting ensures the pair uses two distinct nodes
* The BST can be traversed without changing its structure
