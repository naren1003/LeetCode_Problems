# 3738. Longest Non-Decreasing Subarray After Replacing at Most One Element

**Difficulty:** Medium

**Topics:** Array, Dynamic Programming, Prefix, Suffix

## Approach: Prefix + Suffix DP

- Build a prefix array where `left[i]` stores the length of the longest non-decreasing subarray ending at index `i`.
- Build a suffix array where `right[i]` stores the length of the longest non-decreasing subarray starting at index `i`.
- Consider each index as the element to be replaced.
- Check whether the neighboring elements can form a non-decreasing sequence after replacement.
- Combine the valid prefix and suffix lengths to calculate the maximum possible subarray length.
- Also consider extending a subarray from either side when only one neighbor exists.

## Complexity Analysis

- **Time Complexity:** \(O(n)\) for building prefix and suffix arrays and evaluating replacements.
- **Space Complexity:** \(O(n)\) for the prefix and suffix arrays.