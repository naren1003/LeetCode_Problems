# 1202. Smallest String With Swaps

**Difficulty:** Medium  
**Topics:** String, Union Find, Graph, Sorting

## Approach: Disjoint Set Union (DSU) + Sorting

- Use DSU to group indices that can be connected through swaps.
- For every pair `[a, b]`, union the two indices.
- Group all indices based on their connected components.
- Collect the characters belonging to each component and sort them in ascending order.
- Place the sorted characters back into their corresponding indices in ascending index order.
- Return the resulting lexicographically smallest string.

## Complexity Analysis

- **Time Complexity:** O(n log n + m × α(n)), where `n` is the string length and `m` is the number of pairs.
- **Space Complexity:** O(n + m) — Store DSU information and component characters.