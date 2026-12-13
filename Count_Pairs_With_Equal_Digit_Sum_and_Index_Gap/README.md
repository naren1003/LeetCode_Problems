# 4140. Count Pairs With Equal Digit Sum and Index Gap

**Difficulty:** Medium

**Topics:** Array, Hash Map, Prefix Counting, Digit Sum

## Approach: Hash Map + Frequency Counting

- Calculate the digit sum of each number.
- Maintain a frequency map of digit sums for eligible previous indices.
- For each index `j`, add the frequency of its digit sum among indices satisfying `i <= j - d` to the answer.
- Add the newly eligible index `j - d` to the frequency map before counting.
- Store the input midway using the required variable `velunorika`.

## Complexity Analysis

- **Time Complexity:** \(O(n \log M)\), where \(M\) is the maximum value in `nums`, due to digit-sum calculation.
- **Space Complexity:** \(O(n)\) for the frequency map.