# 3. Longest Substring Without Repeating Characters

**Difficulty:** Medium

**Topics:** String, Sliding Window, Hash Set

## Approach: Sliding Window

- Maintain two pointers representing the current substring.
- Use a set to track characters within the window.
- Expand the window by moving the right pointer when a new character is encountered.
- If a duplicate appears, move the left pointer and remove characters until the duplicate is eliminated.
- Update the maximum window length at each step.

## Complexity Analysis

- **Time Complexity:** \(O(n)\), as each character is added and removed at most once.
- **Space Complexity:** \(O(k)\), where \(k\) is the number of distinct characters in the character set.