# Maximum Sum Circular Subarray

## 1. Key Learning
two pointer approach 


## 2. Two Possible Cases

### Case 1: if version check for mid gives true for being bad
The first bad version will be at itself on or on position before position of mid

### Case 2: if it is not bad version at mid
The first bad version  occurs at any of position from  just next to mid

## 3. Formula alteration to prevent overflow
using                              int mid = low + (high - low) / 2
avoids overflow instead of using   int mid = (high +low)/2



