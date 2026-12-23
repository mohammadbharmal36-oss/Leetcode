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
void sol( vector<vector<string>> &v,TreeNode*r,int ro,int c,int h){
    if(r==NULL){
        return;
    }
    int j=pow(2,h-ro-1);
    if(r->left){
       v[ro+1][c-j]=to_string(r->left->val);
       sol(v,r->left,ro+1,c-j,h);
    }
    if(r->right){
       v[ro+1][c+j]=to_string(r->right->val);
       sol(v,r->right,ro+1,c+j,h);
    }

}
   int height(TreeNode*r){
    if(r==NULL){
        return -1;
    }
    return 1+max(height(r->left),height(r->right));

   }
    vector<vector<string>> printTree(TreeNode* root) {
        int h=height(root);
        int n=pow(2,h+1)-1;
        vector<vector<string>> v(h+1,vector<string>(n,""));
        v[0][(n-1)/2]=to_string(root->val);
        int j=(n-1)/2;
        sol(v,root,0,j,h);
        return v;

    }
};