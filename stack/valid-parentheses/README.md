# Valid Parentheses

## Problem
Given a string containing parentheses, brackets, and braces, determine whether the brackets are valid and correctly balanced.

## Approach
1. Create an empty stack.
2. Traverse the string character by character.
3. Push opening brackets onto the stack.
4. For each closing bracket, check whether the stack is empty.
5. Pop the top element and check whether it matches the closing bracket.
6. If all brackets match and the stack is empty at the end, return true.

## Time Complexity
O(n) – Each character is processed once.

## Space Complexity
O(n) – A stack is used to store opening brackets.

## Notes
- Implemented using C.
- Uses the stack data structure.
- Tested locally with five test cases.
- The solution follows the LeetCode function format.