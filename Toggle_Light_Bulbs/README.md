# 3842. Toggle Light Bulbs

**Difficulty:** Easy  
**Topics:** Array, Hash Set, Simulation

## Approach: Boolean Array + Simulation

- Initialize a boolean array of size 101 to track the state of each bulb.
- Iterate through `bulbs` and toggle the corresponding bulb's state.
- Traverse the array from 1 to 100 and collect all bulbs that remain on.
- The resulting list is automatically sorted in ascending order.

## Complexity Analysis

- **Time Complexity:** \(O(n + 100) = O(n)\) — Process all inputs and scan the fixed-size bulb array.
- **Space Complexity:** \(O(1)\) — The boolean array has a fixed size of 101.