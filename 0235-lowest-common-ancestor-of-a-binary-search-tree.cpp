/*
 * LeetCode #0235 - Lowest Common Ancestor of a Binary Search Tree
 * https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/
 *
 * Difficulty: Medium
 * Topic: Tree, Binary Search Tree, Lowest Common Ancestor
 * Time: O(h) | Space: O(1)
 *
 * Approach:
 * Utilize the BST property to iteratively traverse the tree.
 * If both target values are smaller than the current root, move left.
 * If both target values are greater than the current root, move right.
 *
 * Otherwise, return the current root as the lowest common ancestor,
 * since the target nodes either lie in opposite subtrees or one
 * equals the root. Both target nodes are guaranteed to exist.
 */

#include <cstddef>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {\
        while(root != nullptr){
            if(p->val < root->val && q->val < root->val){
                root = root->left;
            }else if(p->val > root->val && q->val > root->val){
                root = root->right;
            }else{
                return root;
            }
        }
        return nullptr;
    }
};