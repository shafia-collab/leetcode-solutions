# Binary Search

**Difficulty:** Easy

**LeetCode:** https://leetcode.com/problems/binary-search/

### Approach
The solution uses binary search to find the target element in a sorted array. It repeatedly checks the middle element and eliminates half of the search range based on the comparison.

If the target is found, its index is returned. Otherwise, the function returns -1.

### Complexity
- **Time Complexity:** O(log n)
- **Space Complexity:** O(1)

### Notes
- The input array must be sorted.
- Tested with one case where the target exists and another where it does not.