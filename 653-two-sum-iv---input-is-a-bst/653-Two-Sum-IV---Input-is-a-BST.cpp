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
    void inorder(vector<int>&v,TreeNode*r){
        if(r==NULL){
            return;
        }
        inorder(v,r->left);
        v.push_back(r->val);
        inorder(v,r->right);
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int> v;
        inorder(v,root);
        int l=0;
        int r=v.size()-1;
        bool f=false;
        while(l<r){
            int s=v[l]+v[r];
            if(s==k){
                f=true;
                break;
            }
            else if(s>k){
                r--;
            }
            else{
                l++;
            }
        }
        return f;
    }
};