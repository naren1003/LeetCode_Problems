# 2086. Minimum Number of Food Buckets to Feed the Hamsters

**Difficulty:** Medium  
**Topics:** String, Greedy

## Approach: Greedy

- Traverse the string from left to right.
- For each hamster (`H`):
  - If its left position already contains a bucket, it is fed.
  - Otherwise, if its right position is empty (`.`), place a bucket there.
  - If neither side can accommodate a bucket, return `-1`.
- Prefer placing buckets to the right whenever possible to maximize the chance of feeding subsequent hamsters.
- Count the total number of buckets placed and return the count.

## Complexity Analysis

- **Time Complexity:** O(n) — Traverse the string once.
- **Space Complexity:** O(1) — Only a constant amount of extra space is used.