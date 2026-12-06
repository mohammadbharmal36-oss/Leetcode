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
    int sol(TreeNode*r,int t,int j,bool &f){
        if(r==NULL){
            return 0;
        }
        j+=(r->val);
        if(r->left==NULL&&r->right==NULL){
            if(j==t){
                f=true;
            }
            return 0;
        }
        sol(r->left,t,j,f);
        sol(r->right,t,j,f);
        return 0;
       
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        bool f=false;
        sol(root,targetSum,0,f);
        return f;
    }
};