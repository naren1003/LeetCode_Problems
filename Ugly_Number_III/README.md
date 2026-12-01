# 1201. Ugly Number III

**Difficulty:** Medium  
**Topics:** Math, Binary Search, Number Theory

## Approach: Binary Search + Inclusion-Exclusion Principle

- Use binary search to find the nth ugly number within the range `[1, 2 * 10⁹]`.
- An ugly number is divisible by at least one of `a`, `b`, or `c`.
- For each midpoint `mid`, count the numbers divisible by `a`, `b`, or `c` using the inclusion-exclusion principle:

  `count = mid/a + mid/b + mid/c - mid/lcm(a,b) - mid/lcm(a,c) - mid/lcm(b,c) + mid/lcm(a,b,c)`

- If the count is greater than or equal to `n`, search the left half.
- Otherwise, search the right half.
- The final result is the smallest number whose count is at least `n`.

## Complexity Analysis

- **Time Complexity:** O(log M), where M = 2 × 10⁹. Each iteration performs a constant number of calculations.
- **Space Complexity:** O(1) — Only a constant amount of extra space is used.