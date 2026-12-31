/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
        void preorder(TreeNode*root,vector<int>&in){
        if(root){
            in.push_back(root->val);
            preorder(root->left,in);
            preorder(root->right,in);
        }        
    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int>l;
        preorder(root,l);
        return l;
    }
};