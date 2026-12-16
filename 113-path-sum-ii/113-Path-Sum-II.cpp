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
    void sol(TreeNode*r,vector<vector<int>> &a,vector<int>&d,int t,int &s){
        if(r==NULL){
            return;
        }
        s+=r->val;
        d.push_back(r->val);
        if(r->left==NULL&&r->right==NULL&&s==t){
            a.push_back(d);
        }
        if(r->left){
            sol(r->left,a,d,t,s);
        }
        if(r->right){
            sol(r->right,a,d,t,s);
        }
        d.pop_back();
        s-=r->val;
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> a;
        int s=0;
        vector<int> d;
        sol(root,a,d,targetSum,s);
        return a;
    }
};