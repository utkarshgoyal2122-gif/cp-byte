# Remove Cycle in Linked List

| Field | Value |
|-------|-------|
| **Platform** | GeeksForGeeks |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 29, 2026 |
| **Link** | [View Problem](https://www.geeksforgeeks.org/problems/remove-loop-in-linked-list/1) |

## Approach

First we are finding the position where slow and fast pointer become same and then from there we point our slow to head and we start slow and fast pointers but by one so that we get the point from where loop starts and then we start a loop again where fast pointer stop immediately before the loop's starting point and then point the next pointer of fast to NULL
