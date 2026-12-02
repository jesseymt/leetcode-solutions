/*
 * LeetCode #1448 - Count Good Nodes in Binary Tree
 * https://leetcode.com/problems/count-good-nodes-in-binary-tree/
 *
 * Difficulty: Medium
 * Topic: Tree, DFS, Binary Tree
 * Time: O(n) | Space: O(h)
 *
 * Approach:
 * Use recursive DFS to traverse the binary tree while
 * tracking the maximum value along each root-to-node path.
 *
 * Count the current node if its value is greater than
 * or equal to the maximum value encountered so far.
 *
 * Update the maximum and pass it by value to both
 * children to maintain independent path maximums.
 *
 * Return the sum of good nodes from both subtrees
 * and the current node.
 */
#include <algorithm>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
    int dfs(TreeNode* root, int maxVal){
        if(root == nullptr){
            return 0;
        }

        int count = 0;

        if(root->val >= maxVal){
            count++;
        }

        maxVal = max(maxVal, root->val);
        
        return count + dfs(root->left, maxVal) + dfs(root->right, maxVal);
    }
public:
    int goodNodes(TreeNode* root) {
        return dfs(root, root->val);
    }
};