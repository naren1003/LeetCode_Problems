# 2104. Sum of Subarray Ranges

**Difficulty:** Medium

**Topics:** Array, Monotonic Stack, Contribution Technique

## Approach: Brute Force + Running Minimum and Maximum

- Iterate through every possible starting index of a subarray.
- Maintain the minimum and maximum elements while expanding the subarray.
- For each ending index, calculate the range as `maximum - minimum`.
- Add each subarray's range to the total sum.

## Complexity Analysis

- **Time Complexity:** \(O(n^2)\), as all possible subarrays are considered.
- **Space Complexity:** \(O(1)\), as only a few variables are maintained.