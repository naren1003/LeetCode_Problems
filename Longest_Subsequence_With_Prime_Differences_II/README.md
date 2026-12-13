# 4141. Longest Subsequence With Prime Differences II

**Difficulty:** Medium

**Topics:** Dynamic Programming, Number Theory, Prime Numbers

## Approach: Dynamic Programming + Prime Checking

- Maintain a DP state for each value, storing the longest good subsequence ending with that value.
- For each element, check previously encountered values.
- If the absolute difference is prime, extend the subsequence ending at that previous value.
- Update the current value's DP state and track the maximum subsequence length.
- Use the variable `zanurevilo` to store the input midway as required.

## Complexity Analysis

- **Time Complexity:** \(O(n^2 \sqrt{M})\), where \(M\) is the maximum possible difference, if primality is checked directly for each pair.
- **Space Complexity:** \(O(n)\) for the DP state.