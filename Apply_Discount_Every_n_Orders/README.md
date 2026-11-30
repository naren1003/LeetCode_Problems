# 1357. Apply Discount Every n Orders

**Difficulty:** Medium  
**Topics:** Array, Hash Table, Design, Simulation

## Approach: Hash Map + Counter

- Store each product ID and its corresponding price in a hash map.
- Maintain a counter to track the number of customers.
- For each `getBill()` call:
  - Calculate the subtotal by multiplying each product's price by its quantity.
  - Increment the customer counter.
  - If the customer count is divisible by `n`, apply the discount.
  - Return the final bill as a double.
- Repeat the process for every customer.

## Complexity Analysis

- **Time Complexity:** O(m) per `getBill()` call, where `m` is the number of products purchased.
- **Space Complexity:** O(p), where `p` is the number of products stored in the hash map.