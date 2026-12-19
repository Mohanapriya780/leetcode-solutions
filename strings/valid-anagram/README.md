# Valid Anagram

## Problem
Given two strings s and t, return true if t is an anagram of s, and false otherwise.

## Approach
1. Check whether both strings have the same length.
2. Create an array of 26 integers initialized to zero.
3. Increase the count for each character in the first string.
4. Decrease the count for each character in the second string.
5. If all counts are zero, both strings are anagrams.

## Time Complexity
O(n)

## Space Complexity
O(1), because the count array always contains 26 elements.

## Notes
The solution assumes lowercase English letters.