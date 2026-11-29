# 59. Spiral Matrix II

**Difficulty:** Medium  
**Topics:** Array, Matrix, Simulation

## Approach: Boundary Traversal

- Initialize an `n x n` matrix with empty values.
- Maintain four boundaries: `top`, `bottom`, `left`, and `right`.
- Fill the matrix in clockwise spiral order:
  - Traverse left to right along the top row.
  - Traverse top to bottom along the right column.
  - Traverse right to left along the bottom row.
  - Traverse bottom to top along the left column.
- After each traversal, update the corresponding boundary.
- Repeat until all numbers from `1` to `n²` are inserted.

## Complexity Analysis

- **Time Complexity:** O(n²) — Every matrix cell is visited exactly once.
- **Space Complexity:** O(n²) — The matrix requires n² space.