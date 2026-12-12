# 3732. Maximum Product of Three Elements After One Replacement

**Difficulty:** Medium  
**Topics:** Array, Sorting, Greedy, Math

## Approach: Sorting + Greedy

- Sort the array to identify the smallest and largest elements.
- Since exactly one element must be replaced, consider replacing it with either `-100000` or `100000`.
- Evaluate possible combinations of three elements that maximize the product.
- Consider combinations involving:
  - The two largest positive elements and the maximum replacement.
  - The two smallest negative elements and the maximum replacement.
  - The two largest negative/positive extremes and the minimum replacement.
- Calculate the products and return the maximum possible value.

## Complexity Analysis

- **Time Complexity:** O(n log n) — Sorting the array.
- **Space Complexity:** O(1) — Constant extra space, assuming in-place sorting.