# 2060. Check if an Original String Exists Given Two Encoded Strings

**Difficulty:** Hard

**Topics:** String, Dynamic Programming, Depth-First Search, Memoization

## Approach: DFS + Memoization + Balance Tracking

- Use two pointers to track the current positions in both encoded strings.
- Maintain a balance representing the difference in unmatched wildcard characters between the strings.
- Parse consecutive digits (up to three) and consider their possible numeric combinations.
- Update the balance based on the decoded lengths.
- When the balance is positive or negative, consume matching characters or account for unmatched characters accordingly.
- When the balance is zero, compare alphabetic characters directly.
- Use memoization to avoid revisiting previously explored states.
- Return `true` if both strings can be fully matched with a final balance of zero.

## Complexity Analysis

- **Time Complexity:** \(O(nm \cdot B)\), where \(n\) and \(m\) are the string lengths and \(B\) is the bounded range of possible balance values.
- **Space Complexity:** \(O(nm \cdot B)\) for memoized states.