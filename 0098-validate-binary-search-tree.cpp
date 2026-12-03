/*
 * LeetCode #0098 - Validate Binary Search Tree
 * https://leetcode.com/problems/validate-binary-search-tree/
 *
 * Difficulty: Medium
 * Topic: Tree, Depth-First Search, Binary Search Tree, Binary Tree
 * Time: O(n) | Space: O(h)
 *
 * Approach:
 * Use recursive DFS to validate each node against
 * its inherited lower and upper bounds.
 *
 * Return false if the current node's value falls
 * outside or equals either bound.
 *
 * When traversing left, update the upper bound
 * to the current node's value.
 *
 * When traversing right, update the lower bound
 * to the current node's value.
 *
 * Use long long bounds to accommodate the entire
 * range of integer node values.
 */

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
    bool validate(TreeNode* root, long long lower, long long upper){
        if(root == nullptr){
            return true;
        }
        if(root->val <= lower || root->val >= upper){
            return false;
        }
        return validate(root->left, lower, root->val) && validate(root->right, root->val, upper);
    }
public:
    bool isValidBST(TreeNode* root) {
        return validate(root, LLONG_MIN, LLONG_MAX);
    }
};