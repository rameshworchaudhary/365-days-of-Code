# Day 122 - Trim a Binary Search Tree

## Problem

Given the root of a binary search tree and the inclusive range `[low, high]`,
remove every node whose value is outside the range and return the new root.
The relative structure of the remaining nodes must be preserved.

## Example

```text
Input:      3             Range: [1, 3]
           / \
          0   4
           \
            2
           /
          1

Output:     3
           /
          2
         /
        1
```

## Approach

Use the BST ordering to skip entire subtrees. If a node is below `low`, its
left subtree is also out of range, so discard that subtree and continue from
the right child. If a node is above `high`, discard its right subtree and
continue from the left child. For an in-range node, recursively trim both
children.

The implementation frees discarded nodes to avoid leaks in this standalone
program.

## Complexity

* Time Complexity: O(n)
* Space Complexity: O(h)

Here, `n` is the number of nodes and `h` is the height of the tree.

## Language

* C++

## What I Learned

* BST ordering can eliminate entire subtrees from consideration
* A trimmed subtree can be reconnected directly to the nearest in-range child
* Recursive trimming preserves the original relative structure
