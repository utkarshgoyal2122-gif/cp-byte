# Maximum Product Subarray

| Field | Value |
|-------|-------|
| **Platform** | GeeksForGeeks |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | January 1, 2027 |
| **Link** | [View Problem](https://www.geeksforgeeks.org/problems/maximum-product-subarray3604/1) |

## Approach


Maintain maximum and minimum products ending at each index, as a negative number can turn the minimum product into the maximum. Swap them when encountering a negative number and update the overall maximum at each step.
