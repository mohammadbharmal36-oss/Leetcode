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
    void inorder(vector<int> &v, TreeNode*r){
        if(r==NULL) return;
        inorder(v,r->left);
        v.push_back(r->val);
        inorder(v,r->right);
    }
    int getMinimumDifference(TreeNode* root) {
        int mi=INT_MAX;
        vector<int> v;
        inorder(v,root);
        for(int i=1;i<v.size();i++){
            mi=min(mi,v[i]-v[i-1]);
        }
        return mi;
    }
};