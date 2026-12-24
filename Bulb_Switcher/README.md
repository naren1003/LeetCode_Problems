# 319. Bulb Switcher

**Difficulty:** Medium  
**Topics:** Math, Brainteaser

## Approach: Perfect Squares

- A bulb at position `i` is toggled once for every divisor of `i`.
- Divisors normally occur in pairs, so bulbs are toggled an even number of times and end up off.
- Perfect squares have an odd number of divisors because their square root is paired with itself.
- Therefore, only bulbs at perfect-square positions remain on.
- Return \(\lfloor\sqrt{n}\rfloor\).

## Complexity Analysis

- **Time Complexity:** \(O(1)\) — A single square-root calculation.
- **Space Complexity:** \(O(1)\) — No extra space required.