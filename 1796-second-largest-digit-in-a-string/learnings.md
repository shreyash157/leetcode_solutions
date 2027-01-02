# Maximum Sum Circular Subarray

## 1. Key Learning

Comparing char to int: In C++, '0' (character) is not the same as 0 (integer ASCII value). Use isdigit(s[i]) or check s[i] >= '0' && s[i] <= '9', and convert the character to an integer using s[i] - '0'.

Missing '8': Your if condition skips the digit 8.

Wrong initialization for mx: Initializing mx = 0 breaks the logic if the string only contains 0s (or if 0 is the second highest digit). Both mx and smx should be initialized to -1 (or INT_MIN).

Wrong assignment in else if: Inside else if (d < mx && d > smx), you wrote smx = mx; instead of smx = d;.

## 2. Two Possible Cases and formula

same logic as finding second largest in an array 






