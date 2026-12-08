# 2256. Minimum Average Difference

**Difficulty:** Medium  
**Topics:** Array, Prefix Sum

## Approach: Prefix Sum

- Calculate the total sum of the array.
- Maintain a running prefix sum while traversing the array.
- For each index `i`:
  - Calculate the left average using the prefix sum divided by `i + 1`.
  - Calculate the right average using `(totalSum - prefixSum) / (n - i - 1)`.
  - If the right side has no elements, consider its average as `0`.
  - Calculate the absolute difference between the two averages.
- Track the minimum average difference and its corresponding index.
- Update the answer only when a strictly smaller difference is found to ensure the smallest index is returned in case of a tie.

## Complexity Analysis

- **Time Complexity:** O(n) — One traversal to calculate the total sum and another to find the minimum average difference.
- **Space Complexity:** O(1) — Only a constant amount of extra space is used.