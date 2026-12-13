# 4142. Smallest Balanced Split Queries

**Difficulty:** Hard

**Topics:** String, Prefix Sum, Bitmask, Query Processing

## Approach: Prefix Frequency + Bitmask

- Precompute prefix information to track the distinct letters encountered at each index.
- Represent the set of distinct letters using a 26-bit bitmask.
- For each query `[c, d]`, create a range mask containing only letters between `c` and `d`.
- Apply the range mask to the prefix and suffix information to count distinct characters on both sides of each split.
- Find the smallest index where both counts are equal; return `-1` if no such split exists.

## Complexity Analysis

- **Time Complexity:** \(O(26n + 26q)\) with an optimized bitmask-based query approach.
- **Space Complexity:** \(O(26n)\) for the precomputed prefix information.