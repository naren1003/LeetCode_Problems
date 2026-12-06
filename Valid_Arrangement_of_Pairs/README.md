# 2097. Valid Arrangement of Pairs

**Difficulty:** Hard  
**Topics:** Graph, Eulerian Path, Hierholzer's Algorithm

## Approach: Directed Graph + Hierholzer's Algorithm

- Treat each pair `[u, v]` as a directed edge from `u` to `v`.
- Build an adjacency list to represent the directed graph.
- Calculate the in-degree and out-degree of every vertex.
- Find the starting vertex:
  - If a vertex has `out-degree = in-degree + 1`, use it as the starting vertex.
  - Otherwise, any vertex with outgoing edges can be used.
- Apply Hierholzer's algorithm using DFS or an iterative stack:
  - Traverse available outgoing edges.
  - Remove each edge after visiting it.
  - Add vertices to the result after all their outgoing edges are processed.
- Reverse the resulting path and construct the valid arrangement of pairs from consecutive vertices.

## Complexity Analysis

- **Time Complexity:** O(E + V) — Every edge and vertex is processed once.
- **Space Complexity:** O(E + V) — Store the adjacency list, degree information, stack, and result.