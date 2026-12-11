# 3983. Subsequence After One Replacement

**Difficulty:** Medium  
**Topics:** String, Two Pointers, Greedy

## Approach: Two Pointers + Greedy

- Use two pointers to track the positions in `s` and `t`.
- Traverse both strings while matching characters in order.
- If characters match, move both pointers forward.
- If characters do not match, use the one allowed replacement to match the current character in `s` with the current position in `t`.
- If another mismatch occurs after using the replacement, return `false`.
- If all characters in `s` are matched, return `true`.

## Complexity Analysis

- **Time Complexity:** O(n + m) — Traverse both strings at most once.
- **Space Complexity:** O(1) — Only a constant amount of extra space is used.