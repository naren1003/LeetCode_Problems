# 2295. Replace Elements in an Array

**Difficulty:** Medium  
**Topics:** Array, Hash Table

## Approach: Hash Map

- Create a hash map to store each number and its corresponding index in `nums`.
- Process each replacement operation `[old, new]` sequentially.
- Find the index of `old` using the hash map.
- Update `nums[index]` with `new`.
- Remove the old value from the hash map and store the new value with the same index.
- Return the modified array after processing all operations.

## Complexity Analysis

- **Time Complexity:** O(n + m) — Initialize the hash map in O(n) and process all m operations in O(1) average time each.
- **Space Complexity:** O(n) — The hash map stores the indices of all elements.