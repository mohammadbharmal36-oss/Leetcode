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
    void inorder(TreeNode*r,vector<int> &v){
        if(r==NULL){
            return;
        }
        inorder(r->left,v);
        v.push_back(r->val);
        inorder(r->right,v);
    }
    void sol(TreeNode*r,vector<int> &v,int &i){
        if(r==NULL){
            return;
        }
        sol(r->left,v,i);
        r->val=v[i++];
        sol(r->right,v,i);
    }
    void recoverTree(TreeNode* root) {
        vector<int> v;
        inorder(root,v);
        sort(v.begin(),v.end());
        int i=0;
        sol(root,v,i);

    }
};