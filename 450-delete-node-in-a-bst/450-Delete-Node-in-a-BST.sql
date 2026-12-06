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
    TreeNode* sol(TreeNode*r){
        if(r->left==NULL){
            return r->right;
        }
        else if(r->right==NULL){
            return r->left;
        }
        TreeNode*p=r->left;
        TreeNode* l=las(r->left);
        l->right=r->right;
        return p;
    }
    TreeNode* las(TreeNode*b){
        if(b->right==NULL){
            return b;
        }
        return las(b->right);
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL){
            return NULL;
        }
        if(root->val==key){
            return sol(root);
        }
        TreeNode*t=root;
        while(root!=NULL){
            if(root->val>key){
                if(root->left!=NULL&&root->left->val==key){
                    root->left=sol(root->left);
                }
                else{
                    root=root->left;
                }
            }
            else{
                if(root->right!=NULL&&root->right->val==key){
                    root->right=sol(root->right);
                }
                else{
                    root=root->right;
                }

            }
        }
        return t;
    }
};