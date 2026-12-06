# Valid Parentheses

**Difficulty:** Easy

**LeetCode:** https://leetcode.com/problems/valid-parentheses/

### Approach
The solution uses a stack to store opening brackets. Whenever a closing bracket is encountered, it checks whether it matches the most recent opening bracket.

If a mismatch occurs or brackets remain unmatched, the string is invalid. Otherwise, it is valid.

### Complexity
- **Time Complexity:** O(n)
- **Space Complexity:** O(n)

### Notes
- Uses a stack to match opening and closing brackets.
- Tested with `()[]{}` and `(]`.