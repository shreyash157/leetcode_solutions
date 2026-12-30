# Maximum Sum Circular Subarray

## 1. Key Learning

We don't need special circular traversal.
We can solve this using two applications of Kadane's Algorithm.

## 2. Two Possible Cases

### Case 1: Normal Maximum Subarray
The maximum subarray lies within the original array.

### Case 2: Circular Maximum Subarray
The maximum subarray wraps around the end.

The elements excluded from the circular maximum
form a minimum sum subarray.

## 3. Formula

Normal Maximum = Maximum Kadane Sum

Circular Maximum = Total Sum - Minimum Kadane Sum

Final Answer = max(Normal Maximum, Circular Maximum)

## 4. Important Edge Case

If all elements are negative, return Normal Maximum directly.

Otherwise, Total Sum - Minimum Kadane Sum
can become zero, representing an empty subarray.

An empty subarray is not allowed.


## 6. Mistakes / Initial Confusion

- Initially, I was confused about how to traverse
  a circular array and when to terminate the loop.
- I was trying to handle circular traversal directly
  instead of finding the mathematical observation.

