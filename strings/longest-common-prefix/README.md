# Longest Common Prefix

## Problem
Find the longest common prefix string among an array of strings. If there is no common prefix, return an empty string.

## Approach
1. Consider the first string as the initial prefix.
2. Compare it with each remaining string.
3. Check matching characters from the beginning.
4. Reduce the prefix length whenever characters do not match.
5. Return the common prefix.

## Time Complexity
O(n × m) – n is the number of strings and m is the length of the first string.

## Space Complexity
O(1) – Only a few extra variables are used.

## Notes
- Implemented using C.
- Tested locally with three test cases.
- The solution follows the LeetCode function format.