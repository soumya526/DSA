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
    void preorder(TreeNode*root,vector<int>&pre){
        if(root==NULL){
            int a=INT_MAX;
            pre.push_back(INT_MAX);
            return;
        }
        if(root){
            pre.push_back(root->val);
            preorder(root->left,pre);
            preorder(root->right,pre);
        }
    }
    
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int>l;
        vector<int>k;
        preorder(p,l);
        preorder(q,k);
        if(l==k) return true;
        else return false;
    }
};