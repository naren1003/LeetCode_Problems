# 3561. Resulting String After Adjacent Removals

**Difficulty:** Medium  
**Topics:** String, Stack

## Approach: Stack

- Use a stack to maintain the characters that remain after processing.
- Iterate through each character in the string.
- If the stack is not empty, compare the current character with the top character of the stack.
- Check whether the two characters are consecutive in the circular alphabet using:
  - `abs(a - b) == 1`
  - Or the pair is `'a'` and `'z'`.
- If they are consecutive, remove the top character from the stack.
- Otherwise, push the current character onto the stack.
- Return the remaining characters in the stack as the resulting string.

## Complexity Analysis

- **Time Complexity:** O(n) — Each character is pushed and popped at most once.
- **Space Complexity:** O(n) — The stack can store up to n characters.