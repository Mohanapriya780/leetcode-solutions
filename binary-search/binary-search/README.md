# Binary Search

## Problem
Given a sorted array of integers and a target value, return the index of the target. If the target is not found, return -1.

## Approach
1. Initialize left and right pointers.
2. Calculate the middle index.
3. If the middle element equals the target, return its index.
4. If the target is greater, search the right half.
5. Otherwise, search the left half.
6. Repeat until the target is found or the search range becomes empty.

## Time Complexity
O(log n) – The search space is divided into half in each iteration.

## Space Complexity
O(1) – Only constant extra variables are used.

## Notes
- Implemented using C.
- Requires a sorted array.
- Tested locally with three test cases.
- The solution follows the LeetCode function format.