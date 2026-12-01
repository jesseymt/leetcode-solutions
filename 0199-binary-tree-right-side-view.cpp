/*
 * LeetCode #0199 - Binary Tree Right Side View
 * https://leetcode.com/problems/binary-tree-right-side-view/
 *
 * Difficulty: Medium
 * Topic: Tree, Breadth First Search, Binary Tree
 * Time: O(n) | Space: O(w)
 *
 * Approach:
 * Perform breadth-first search (BFS) using a queue to traverse
 * the binary tree level by level.
 *
 * Store the current queue size to determine the number of nodes
 * belonging to the current level.
 *
 * Process each node from left to right and enqueue its non-null
 * children for the next level.
 *
 * Append only the last node's value from each level to the answer,
 * representing the nodes visible from the right side of the tree.
 */

#include <vector>
#include <queue>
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
public:
    vector<int> rightSideView(TreeNode* root) {
        if(root == nullptr){
            return {};
        }

        vector<int> ans;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int s = q.size();

            for(int i = 0; i < s; i++){
                TreeNode* front = q.front();
                q.pop();

                if(i == s - 1){
                    ans.push_back(front->val);
                }

                if(front->left != nullptr){
                    q.push(front->left);
                }

                if(front->right != nullptr){
                    q.push(front->right);
                }
            }
        }

        return ans;

    }
};