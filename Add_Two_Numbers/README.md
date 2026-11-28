# 2. Add Two Numbers

**Difficulty:** Medium  
**Topics:** Linked List, Math, Recursion

## Approach: Linked List Traversal + Carry

- Traverse both linked lists simultaneously.
- Add the corresponding node values along with the carry from the previous addition.
- Calculate the current digit using `sum % 10`.
- Update the carry using `sum / 10`.
- Create a new node for each resulting digit.
- Continue until both lists are exhausted and no carry remains.
- Return the resulting linked list.

## Complexity Analysis

- **Time Complexity:** O(max(m, n)) — Traverse both linked lists once.
- **Space Complexity:** O(max(m, n)) — Store the resulting linked list.