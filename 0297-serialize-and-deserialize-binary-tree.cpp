/*
 * LeetCode #0297 - Serialize and Deserialize Binary Tree
 * https://leetcode.com/problems/serialize-and-deserialize-binary-tree/
 *
 * Difficulty: Hard
 * Topic: String, Binary Tree, BFS
 * Time: O(n) | Space: O(n)
 *
 * Approach:
 * Use recursive preorder depth-first search to serialize the tree.
 * Append the current node's value followed by a comma, then recursively
 * serialize its left and right subtrees.
 * Represent null nodes with '#' to preserve the tree structure.
 *
 * To deserialize, use a stringstream to extract comma-separated tokens.
 * Return nullptr when a null marker is encountered.
 * Otherwise, create a node and recursively reconstruct its left and
 * right subtrees using the same stream.
 */

#include <string>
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
    void encode(TreeNode* root, string& ans){
        if(root == nullptr){
            ans += "#,";
            return;
        }

        ans += to_string(root->val) + ",";

        encode(root->left, ans);
        encode(root->right, ans);
    }

    TreeNode* decode(stringstream& ss){
        string token;
        getline(ss, token, ',');

        if(token == "#"){
            return nullptr;
        }

        TreeNode* root = new TreeNode(stoi(token));

        root->left = decode(ss);
        root->right = decode(ss);

        return root;
    }

public:
    string serialize(TreeNode* root){
        string ans;
        encode(root, ans);
        return ans;
    }

    TreeNode* deserialize(string data){
        stringstream ss(data);
        return decode(ss);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));
