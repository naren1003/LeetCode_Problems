# 2301. Match Substring After Replacement

**Difficulty:** Hard  
**Topics:** String, Hash Table, Sliding Window

## Approach: Character Mapping + Substring Matching

- Create a mapping structure to store all allowed character replacements.
- Each original character can map to multiple replacement characters.
- Slide through `s` and consider every possible substring of length `sub.length()`.
- For each candidate substring:
  - Compare its characters with the corresponding characters in `sub`.
  - If the characters are identical, continue.
  - Otherwise, check whether the character in `sub` can be replaced with the corresponding character in `s` using the mapping.
  - If any character cannot match, reject the current substring.
- If all characters match for any candidate substring, return `true`.
- If no valid substring is found, return `false`.

## Complexity Analysis

- **Time Complexity:** O((n - m + 1) × m + R), where `n` is the length of `s`, `m` is the length of `sub`, and `R` is the number of mappings.
- **Space Complexity:** O(1) — The character mapping structure has a fixed size because the character set is limited.