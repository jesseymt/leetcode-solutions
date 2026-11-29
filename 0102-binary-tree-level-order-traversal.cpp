/*
 * LeetCode #0102 - Binary Tree Level Order Traversal
 * https://leetcode.com/problems/binary-tree-level-order-traversal/
 *
 * Difficulty: Medium
 * Topic: Tree, Breadth First Search, Binary Tree
 * Time: O(n) | Space: O(w)
 *
 * Approach:
 * Perform breadth-first search (BFS) using a queue to traverse
 * the binary tree level by level.
 *
 * At the beginning of each iteration, store the current queue size
 * to determine the number of nodes belonging to the current level.
 *
 * Process each node, append its value to the level vector, and
 * enqueue its non-null children for the next level.
 *
 * Append the completed level vector to the answer and repeat
 * until the queue is empty.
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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root == nullptr){
            return {};
        }
        vector<vector<int>> ans;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int s = q.size();
            vector<int> vals;
            for(int i = 0; i < s; i++){
                TreeNode* front = q.front();
                q.pop();

                vals.push_back(front->val);
                
                if(front->left != nullptr){
                    q.push(front->left);
                }
                if(front->right != nullptr){
                    q.push(front->right);
                }
            }
            ans.push_back(vals);
        }

        return ans;
    }
};