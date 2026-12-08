/*
 * LeetCode #0124 - Binary Tree Maximum Path Sum
 * https://leetcode.com/problems/binary-tree-maximum-path-sum/
 *
 * Difficulty: Hard
 * Topic: Tree, Depth-First Search, Binary Tree, Dynamic Programming
 * Time: O(n) | Space: O(h)
 *
 * Approach:
 * Use postorder DFS to calculate the maximum path contribution
 * from the left and right subtrees of each node.
 * Discard negative branch contributions by taking the maximum
 * between zero and the returned subtree sum.
 *
 * Update the global maximum path sum using the current node's
 * value and both subtree contributions.
 *
 * Return the current node's value plus the larger subtree
 * contribution, since a path extending to the parent cannot
 * include both branches.
 */

#include <algorithm>
#include <climits>
using namespace std;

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
    int dfs(TreeNode* root, int& maxSum){
        if(root == nullptr){
            return 0;
        }

        int left = max(0, dfs(root->left, maxSum));
        int right = max(0, dfs(root->right, maxSum));

        maxSum = max(maxSum, root->val + left + right);

        return root->val + max(left, right);
    }
public:
    int maxPathSum(TreeNode* root) {
        int maxSum = INT_MIN;
        dfs(root, maxSum);
        return maxSum;
    }
};