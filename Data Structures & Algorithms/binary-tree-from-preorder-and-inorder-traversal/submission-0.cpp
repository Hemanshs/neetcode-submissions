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

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
     
        unordered_map<int,int>mp;
        for (int i=0;i<inorder.size();i++)
        {
            mp[inorder[i]]=i;
        }
        int instart=0;
        int inend=inorder.size()-1;
        int prestart=0;
        int preend=preorder.size()-1;
         TreeNode*root=buildTree(instart,inend,preorder,prestart,preend,mp);
        return root;
    }
       TreeNode*buildTree( int instart,int inend,vector<int>& preorder,int prestart,int preend,unordered_map<int,int>&mp){
        if(instart>inend||prestart>preend)
        {
            return NULL;
        }
        TreeNode*root=new TreeNode(preorder[prestart]);
        int rootin=mp[preorder[prestart]];
       int newstart=rootin-instart;
        root->left=buildTree(instart,rootin-1,preorder,prestart+1,prestart+newstart,mp);
        root->right=buildTree(rootin+1,inend,preorder,prestart+newstart+1,preend,mp);
        return root;
       }
};
