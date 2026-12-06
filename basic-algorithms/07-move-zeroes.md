# Move Zeroes

**Difficulty:** Easy

**LeetCode:** https://leetcode.com/problems/move-zeroes/

### Approach
The solution uses an index to place all non-zero elements at the beginning of the array while maintaining their original order. It then fills the remaining positions with zeros.

### Complexity
- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

### Notes
- The order of non-zero elements is preserved.
- The operation is performed in-place.
- Tested with `[0,1,0,3,12]` and `[0]`.