# 3884. First Matching Character From Both Ends

**Difficulty:** Easy  
**Topics:** String, Two Pointers

## Approach: Two Pointers

- Iterate through the string from index `0` to `n - 1`.
- For each index `i`, compare `s[i]` with `s[n - i - 1]`.
- If both characters match, return the current index `i`.
- Since iteration starts from the smallest index, the first match is the required answer.
- If no matching characters are found, return `-1`.

## Complexity Analysis

- **Time Complexity:** O(n) — Traverse the string at most once.
- **Space Complexity:** O(1) — No additional data structures are required.