/*
 * LeetCode #0297 - Serialize and Deserialize Binary Tree
 * https://leetcode.com/problems/serialize-and-deserialize-binary-tree/
 *
 * Difficulty: Hard
 * Topic: String, Binary Tree, BFS
 * Time: O(n) | Space: O(n)
 *
 * Approach:
 * Use breadth-first search with a queue to serialize the tree in level order.
 * Append each node's value followed by a comma, using '#' to represent null nodes.
 * Enqueue both children of each non-null node to preserve the tree structure.
 *
 * To deserialize, use a stringstream to extract comma-separated tokens.
 * Create the root node and use a queue to track parents awaiting their children.
 * Read two tokens for each parent, reconstruct its children, and enqueue
 * any non-null children for further processing.
 */

#include <string>
#include <queue>
#include <sstream>
#include <cstddef>

using namespace std;


// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string ans = "";
        queue<TreeNode*> levelOrder;
        levelOrder.push(root);
        
        while(!levelOrder.empty()){
            int size = levelOrder.size();
           
            TreeNode* curr = levelOrder.front();
            levelOrder.pop();
            
            if(curr == nullptr){
                ans += "#,";
                continue;
            }
            
            ans += to_string(curr->val) + ",";
            levelOrder.push(curr->left);
            levelOrder.push(curr->right);
        }
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data[0] == '#'){
            return nullptr;
        }
        
        stringstream ss(data);
        string token;
        getline(ss, token, ',');
        TreeNode* root = new TreeNode(stoi(token));
        
        queue<TreeNode*> levelOrder;
        levelOrder.push(root);
        
        while(!levelOrder.empty()){
            TreeNode* curr = levelOrder.front();
            levelOrder.pop();
            
            getline(ss, token, ',');
            if(token != "#"){
                curr->left = new TreeNode(stoi(token));
                levelOrder.push(curr->left);
            }
            
            getline(ss, token, ',');
            if(token != "#"){
                curr->right = new TreeNode(stoi(token));
                levelOrder.push(curr->right);
            }
        }
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));
