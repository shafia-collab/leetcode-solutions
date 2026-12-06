
## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach

I used a frequency counting approach. An integer array of size 26 is used to count the frequency of each lowercase English letter. The first string increases the count, while the second string decreases it. If all counts become zero, the strings are anagrams.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

This problem helped me understand character frequency counting and how arrays can be used to compare strings efficiently.
