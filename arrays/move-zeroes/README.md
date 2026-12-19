# Move Zeroes

## Problem
Given an integer array, move all zeroes to the end while maintaining the relative order of non-zero elements.

## Approach
1. Initialize a position variable to 0.
2. Traverse the array.
3. Copy every non-zero element to the current position.
4. Increment the position after copying.
5. Fill all remaining positions with zeroes.

## Time Complexity
O(n) – The array is traversed a constant number of times.

## Space Complexity
O(1) – The solution modifies the array in place.

## Notes
- Implemented using C.
- Maintains the relative order of non-zero elements.
- Tested locally with three test cases.
- The solution follows the LeetCode function format.