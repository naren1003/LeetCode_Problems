# 672. Bulb Switcher II

**Difficulty:** Medium  
**Topics:** Math, Bit Manipulation, Enumeration

## Approach: State Enumeration

- Since pressing the same button twice cancels its effect, only the parity of each button's press count matters.
- Enumerate all 16 possible combinations of button press parities.
- Check whether each combination can be achieved using exactly `presses` operations, accounting for redundant pairs of presses.
- Simulate each valid combination on the first `min(n, 6)` bulbs, since their pattern uniquely determines the entire bulb configuration.
- Store the resulting configurations in a set to count distinct states.

## Complexity Analysis

- **Time Complexity:** \(O(1)\) — At most 16 combinations are checked, each affecting at most 6 bulbs.
- **Space Complexity:** \(O(1)\) — The set stores a constant number of configurations.