# 1961. Check If String Is a Prefix of Array

**Difficulty:** Easy

**Topics:** String, Array

## Approach: String Concatenation

- Initialize an empty string.
- Iterate through `words` in order, appending each word to the result.
- After each concatenation, check if the result equals `s`.
- Return `true` if a match is found.
- If the result becomes longer than `s` or all words are exhausted without a match, return `false`.

## Complexity Analysis

- **Time Complexity:** \(O(n \cdot |s|)\), where \(n\) is the number of words, due to repeated string concatenation and comparison.
- **Space Complexity:** \(O(|s|)\) for the concatenated string.