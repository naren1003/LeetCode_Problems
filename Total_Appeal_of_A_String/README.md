# 2262. Total Appeal of A String

**Difficulty:** Hard  
**Topics:** String, Dynamic Programming

## Approach: Last Seen Index + Contribution Counting

- Maintain the last seen index of each character, initially `-1`.
- For each character at index `i`, calculate the number of substrings ending at `i` that gain a new distinct character: `i - lastSeen[s[i]]`.
- Add this contribution to the running appeal of substrings ending at the current index.
- Add the running appeal to the total answer.
- Update the character's last seen index.

## Complexity Analysis

- **Time Complexity:** \(O(n)\) — Each character is processed once.
- **Space Complexity:** \(O(1)\) — A fixed-size array stores the last seen index of 26 lowercase letters.