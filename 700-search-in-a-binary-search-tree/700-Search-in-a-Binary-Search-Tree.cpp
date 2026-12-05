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
    void fin(TreeNode*r,int v,TreeNode* &an,bool&f){
        if(r==NULL){
            return;
        }
        if(r->val==v){
            an=r;
            f=true;
        }
        else if(r->val>v){
          fin(r->left,v,an,f);
        }
        else{
            fin(r->right,v,an,f);
        }
    }
    TreeNode* searchBST(TreeNode* root, int val) {
        TreeNode* an=NULL;
        bool f=false;
        fin(root,val,an,f);
        return an;

    }
};