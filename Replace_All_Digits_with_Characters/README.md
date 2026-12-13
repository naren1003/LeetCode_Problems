# 1844. Replace All Digits with Characters

**Difficulty:** Easy  
**Topics:** String

## Approach: Character Arithmetic

- Iterate through the string, checking every odd index.
- Convert the digit at the current index into an integer.
- Add the digit's value to the ASCII value of the previous character.
- Convert the resulting ASCII value back into a character.
- Replace the digit with the calculated character.
- Return the modified string.

## Complexity Analysis

- **Time Complexity:** O(n) — Traverse the string once.
- **Space Complexity:** O(1) — Modify the string in place using constant extra space.