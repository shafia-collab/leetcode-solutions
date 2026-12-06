# Longest Common Prefix

**Difficulty:** Easy

**LeetCode:** https://leetcode.com/problems/longest-common-prefix/

### Approach
The solution compares the first string with every other string character by character. It continuously reduces the prefix length whenever a mismatch is found.

The remaining characters form the longest common prefix.

### Complexity
- **Time Complexity:** O(n × m), where n is the number of strings and m is the length of the shortest string.
- **Space Complexity:** O(1) auxiliary space.

### Notes
- Returns an empty string if there is no common prefix.
- Tested with two cases: `flower, flow, flight` and `dog, racecar, car`.