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
    void sol(TreeNode*r,int v){
        if(r==NULL){
            return;
        }
        if(r->val<v){
            if(r->right==NULL){
                r->right=new TreeNode(v);
                return;
            }
            sol(r->right,v);
        }
        if(r->val>v){
            if(r->left==NULL){
                r->left=new TreeNode(v);
                return;
            }
            sol(r->left,v);
        }

    }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root==NULL) return new TreeNode(val);
        sol(root,val);
        return root;
    }
};