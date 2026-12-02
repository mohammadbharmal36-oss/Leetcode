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
    int widthOfBinaryTree(TreeNode* root) {
     if(root==NULL){
        return 0;
     }
     long long a=0;
     queue<pair<TreeNode*,int>> q;
     q.push({root,0});
     while(!q.empty()){
        int s=q.size();
        long long miin=q.front().second;
        long long f,l;
        for(int i=0;i<s;i++){
            long long id=q.front().second-miin;
            TreeNode*t=q.front().first;
            q.pop();
            if(i==0)f=id;
            if(i==s-1)l=id;
            if(t->left)
                q.push({t->left,id*2+1});
            if(t->right)
                q.push({t->right,id*2+2});
            
        }
        a=max(a,l-f+1);
     }
     return a;
    }
};