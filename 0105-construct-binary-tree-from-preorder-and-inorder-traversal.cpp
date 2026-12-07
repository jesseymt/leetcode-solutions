/*
 * LeetCode #0105 - Construct Binary Tree From Preorder and Inorder Traversal
 * https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/
 *
 * Difficulty: Medium
 * Topic: Array, Hash Table, Binary Tree
 * Time: O(n) | Space: O(n)
 *
 * Approach:
 * Use recursive DFS to reconstruct the binary tree from its
 * preorder and inorder traversals.
 *
 * Store each inorder value and its corresponding index in an
 * unordered map for constant-time average lookup.
 *
 * Maintain a shared preorder index to determine the next root
 * node and use its inorder index to divide the current range
 * into left and right subtrees.
 *
 * Recursively construct and connect the left subtree before
 * constructing the right subtree, following preorder traversal.
 */

#include <unordered_map>
#include <vector>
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
    TreeNode* construct(int& preIndex, int left, int right, const unordered_map<int, int>& indices, const vector<int>& preorder){
        if(left > right){return nullptr;}
        TreeNode* root = new TreeNode(preorder[preIndex]);
        int mid = indices.at(preorder[preIndex]);
        preIndex++;
        
        root->left = construct(preIndex, left, mid-1, indices, preorder);
        root->right = construct(preIndex, mid+1, right, indices, preorder);
        
        return root;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preIndex = 0;
        int left = 0;
        int right = inorder.size() -1;
        
        unordered_map<int, int> indices;
        
        for(int i = 0; i < inorder.size(); i++){
            indices[inorder[i]] = i;
        }
        
        return construct(preIndex, left, right, indices, preorder);
    }
};
