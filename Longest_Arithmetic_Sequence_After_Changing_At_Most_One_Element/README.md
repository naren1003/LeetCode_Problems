# 3872. Longest Arithmetic Sequence After Changing At Most One Element

**Difficulty:** Medium

**Topics:** Array, Dynamic Programming, Arithmetic Sequence

## Approach: Dynamic Programming + Difference Tracking

- Track the longest arithmetic subarray ending at each index for each possible common difference.
- Consider replacing one element to make the differences on its left and right sides equal.
- Use the neighboring elements to determine a valid common difference when replacing an element.
- Combine the arithmetic lengths from both sides when the replacement makes the sequence continuous.
- Maintain the maximum length, including cases where no replacement is needed.

## Complexity Analysis

- **Time Complexity:** \(O(n)\) with optimized difference tracking.
- **Space Complexity:** \(O(n)\) for the DP states.