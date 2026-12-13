# 4139. Longest Subsequence With Prime Differences I

**Difficulty:** Easy

**Topics:** Dynamic Programming, Sieve of Eratosthenes, Prime Numbers

## Approach: Dynamic Programming + Prime Checking

- Define `dp[i]` as the length of the longest good subsequence ending at index `i`.
- Initialize every `dp[i]` to `1`, since a single element is always good.
- For each index `i`, examine all previous indices `j`.
- If `i - j` is prime, update `dp[i]` using `dp[j] + 1`.
- Return the maximum value in the DP array.

## Complexity Analysis

- **Time Complexity:** \(O(n^2 + n\sqrt{n})\) for pairwise transitions and primality checks.
- **Space Complexity:** \(O(n)\) for the DP array.