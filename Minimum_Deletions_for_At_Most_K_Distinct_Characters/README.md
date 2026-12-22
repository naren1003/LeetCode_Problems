# 3545. Minimum Deletions for At Most K Distinct Characters

**Difficulty:** Easy

**Topics:** String, Hash Map, Sorting, Greedy

## Approach: Frequency Counting + Greedy

- Count the frequency of each distinct character in the string.
- If the number of distinct characters is already at most `k`, return `0`.
- Sort the character frequencies in ascending order.
- Delete all occurrences of the characters with the smallest frequencies until only `k` distinct characters remain.
- Return the total number of deletions.

## Complexity Analysis

- **Time Complexity:** \(O(n + d\log d)\), where `d` is the number of distinct characters.
- **Space Complexity:** \(O(d)\) for storing character frequencies.