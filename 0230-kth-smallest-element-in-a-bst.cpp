/*
 * LeetCode #0230 - Kth Smallest Element in a BST
 * https://leetcode.com/problems/kth-smallest-element-in-a-bst/
 *
 * Difficulty: Medium
 * Topic: Tree, Depth-First Search, Binary Search Tree
 * Time: O(n) | Space: O(n)
 *
 * Approach:
 * Perform recursive inorder DFS to visit the nodes of the BST in
 * ascending order.
 *
 * Pass k and ans by reference to share their values across recursive
 * calls. Decrement k each time a node is processed.
 *
 * When k reaches zero, store the current node's value in ans and
 * terminate the remaining traversal early.
 */


// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
    void inorder(TreeNode* root, int& k, int& ans){
        if(root == nullptr){
            return;
        }
        inorder(root->left, k, ans);
        if(k == 0){
            return;
        }
        if(--k == 0){
            ans = root->val;
        }
        inorder(root->right, k, ans);
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        int ans = 0;
        inorder(root, k, ans);
        return ans;
    }
};
