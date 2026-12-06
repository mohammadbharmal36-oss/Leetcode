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
    void sol(TreeNode*r,bool &f,long long mi,long long ma){
        if(r==NULL||!f){
            return;
        }
        if(r->val<=mi||r->val>=ma){
            f=false;
            return;
        }
        sol(r->left,f,mi,r->val);
        sol(r->right,f,r->val,ma);
    }
    bool isValidBST(TreeNode* root) {
        bool f=true;
        sol(root,f,LLONG_MIN,LLONG_MAX);
        return f;
    }
};