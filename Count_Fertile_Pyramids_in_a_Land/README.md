# 2088. Count Fertile Pyramids in a Land

**Difficulty:** Hard

**Topics:** Dynamic Programming, Matrix, Grid

## Approach: Dynamic Programming

- Use a DP table to calculate the maximum pyramid height at each cell.
- Process the grid from top to bottom to count regular pyramids.
- For each fertile cell, its height depends on the minimum height of the two diagonally adjacent cells in the previous row.
- Repeat the process from bottom to top to count inverse pyramids.
- Each cell contributes `height - 1` plots, excluding the single-cell pyramid.
- Add both counts to obtain the total.

## Complexity Analysis

- **Time Complexity:** \(O(mn)\) for processing the grid in both directions.
- **Space Complexity:** \(O(mn)\) for the DP table.