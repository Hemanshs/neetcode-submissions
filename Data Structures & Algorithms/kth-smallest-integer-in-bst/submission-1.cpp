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
bool check(TreeNode* node, long long low, long long high,priority_queue<int, vector<int>, greater<int>> &pq) {
    
        if (node == nullptr) return true;

        if (node->val <= low || node->val >= high) {
            return false;
        } 
        
        pq.push(node->val);

        
        return check(node->left, low, node->val,pq) &&
               check(node->right, node->val, high,pq);
    }
    int kthSmallest(TreeNode* root, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;
        bool verify=check(root,LLONG_MIN,LLONG_MAX,pq);
        for ( int i=0;i<k-1;i++)
        {
            pq.pop();
        }
        return pq.top();
    }
};
