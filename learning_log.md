# My DSA Learning Log

I am learning Data Structures and Algorithms using C++.

## Problems I Have Solved

| Problem | Topic | Date |
|---|---|---|
| Maximum Sum Circular Subarray | Array | 30 Dec 2026 |

## What I Learned

- We don't need special circular traversal or a separate
  loop to handle a circular array.

- There are two possible cases:
  1. Maximum subarray lies in the original linear array.
  2. Maximum subarray wraps around the end of the array.

- For the wrapping case, the elements excluded from
  the maximum subarray form a minimum sum subarray.

- Therefore:

  Normal Maximum = Maximum Kadane Sum

  Circular Maximum = Total Array Sum - Minimum Kadane Sum

- Final Answer:

  max(Normal Maximum, Circular Maximum)

## Mistakes I Made

- Initially, I didn't understand how to traverse a
  circular array or when to terminate the loop.

- I was trying to handle circular traversal directly
  instead of looking for a mathematical observation.

## Things I Need to Revise

- Kadane's Algorithm (Maximum Subarray Sum)
- Minimum Kadane's Algorithm
- Circular Subarray Sum Logic

### Important Edge Case: All Elements Negative

- If all elements are negative, the minimum subarray
  can become the entire array.
- In that case, Total Sum - Minimum Sum becomes 0,
  which represents an empty subarray.
- But an empty subarray is not allowed.
- Therefore, if maxSum < 0, return maxSum directly
  instead of using the circular formula.

**Learning:** Always handle the all-negative array
before applying the circular maximum formula.

# My LeetCode Journey

Learning Data Structures and Algorithms using C++.

## Problems Solved

| # | Problem | Topic | Difficulty | Date | Notes |
|---|---|---|---|---|---|
| 918 | Maximum Sum Circular Subarray | Array | Medium | 30 Dec 2026 | [Notes](0918-maximum-sum-circular-subarray/Notes.md) |
