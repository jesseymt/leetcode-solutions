# LeetCode Review Tracker

Problems to revisit for deeper understanding and independent implementation.

| # | Problem | Difficulty | Topic | Review Focus |
|---|---|---|---|---|
| 4 | Median of Two Sorted Arrays | Hard | Binary Search | Reimplement partition-based binary search independently |
| 5 | Longest Palindromic Substring | Medium | Two Pointers / Manacher's Algorithm | Understand the O(N) optimization |
| 42 | Trapping Rain Water | Hard | Two Pointers | Reimplement O(n) time, O(1) space solution independently; understand why processing the shorter boundary works |
| 84 | Largest Rectangle in Histogram | Hard | Monotonic Stack | Monotonic increasing stack, left/right boundaries, width calculation after popping, remaining stack cleanup, O(n) |
| 0143 | Reorder List | Medium | Linked List, Two Pointers | Find middle using slow/fast pointers, reverse second half, merge alternately in place; review pointer reassignment and preserving next nodes. |
| 0138 | Copy List with Random Pointer | Medium | Linked List / Hash Map | Deep copying nodes, random pointer mapping, and O(1) space interleaving approach |
| 0287 | Find the Duplicate Number | Medium | Linked List / Floyd's Cycle Detection | Treat array values as indices, understand why the second collision identifies the cycle entrance, and achieve O(1) extra space without modifying the array. |
| 0025 | Reverse Nodes in k-Group | Hard | Linked List | Group boundary verification, in-place reversal, pointer reconnection, and initializing prev to groupNext |
| 0105 | Construct Binary Tree from Preorder and Inorder Traversal | Medium | Trees / DFS | Understand traversal differences, recursive inorder boundaries, shared preorder index, and subtree pointer assignments. |
| 0124 | Binary Tree Maximum Path Sum | Hard | Trees / DFS | Discard negative branch contributions, update global maximum using both branches, and return only the larger branch contribution. Compare with 0543. |