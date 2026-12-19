# Best Time to Buy and Sell Stock

## Problem
Given an array of stock prices, find the maximum profit by buying on one day and selling on a later day.

## Approach
1. Initialize the minimum price with the first day's price.
2. Traverse the remaining prices.
3. Calculate the profit by subtracting the minimum price from the current price.
4. Update the maximum profit whenever a higher profit is found.
5. Update the minimum price whenever a lower price is found.

## Time Complexity
O(n) – The array is traversed once.

## Space Complexity
O(1) – Only constant extra variables are used.

## Notes
- Implemented using C.
- Tested locally with three test cases.
- The solution follows the LeetCode function format.