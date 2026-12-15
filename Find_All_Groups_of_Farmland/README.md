# 1992. Find All Groups of Farmland

**Difficulty:** Medium

**Topics:** Array, Matrix, Depth-First Search, Greedy

## Approach: Boundary Detection

- Traverse the matrix to find the top-left cell of each farmland group.
- For each unvisited farmland cell, move right to find the group's right boundary.
- Move down along the rightmost column to find the bottom boundary.
- Store the top-left and bottom-right coordinates as `[r1, c1, r2, c2]`.
- Skip the cells belonging to the identified rectangle to avoid processing the same group again.

## Complexity Analysis

- **Time Complexity:** \(O(mn)\), as each cell is visited at most a constant number of times.
- **Space Complexity:** \(O(1)\) auxiliary space, excluding the output array.