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
    TreeNode* sol(vector<int> &v,int &i,int u){
        if(i==v.size()||v[i]>u){
            return NULL;
        }
        TreeNode*r=new TreeNode(v[i++]);
        r->left=sol(v,i,r->val);
        r->right=sol(v,i,u);
        return r;
        
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i=0;
       return  sol(preorder,i,INT_MAX);

    }
};