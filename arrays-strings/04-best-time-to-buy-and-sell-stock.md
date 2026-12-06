# Best Time to Buy and Sell Stock

**Difficulty:** Easy

**LeetCode:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
The solution keeps track of the minimum stock price seen so far. For each price, it calculates the possible profit and updates the maximum profit if a better value is found.

If no profitable transaction is possible, the function returns 0.

### Complexity
- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

### Notes
- Only one buy and one sell transaction are allowed.
- The stock must be bought before it is sold.
- Tested with two cases: a profitable transaction and a case with no profit.