/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        queue<TreeNode*> q;
        unordered_map<TreeNode*,TreeNode*> m;
        m[root]=root;
        q.push(root);
        while(!q.empty()){
            TreeNode*t=q.front();
            q.pop();
            if(t->left){
                m[t->left]=t;
                q.push(t->left);
            }
            if(t->right){
                m[t->right]=t;
                q.push(t->right);
            }
        }
        unordered_map<TreeNode*,bool> s;
        queue<TreeNode*> p;
        p.push(target);
        s[target]=true;
        int c=0;
        while(!p.empty()){
            int sz=p.size();
            if(c++==k)break;
            for(int i=0;i<sz;i++){
                TreeNode*t=p.front();
                p.pop();
                if(t->left&&!s[t->left]){
                    p.push(t->left);
                    s[t->left]=true;}
                if(t->right&&!s[t->right]){
                    p.push(t->right);
                    s[t->right]=true;}
                if(m[t]&&!s[m[t]]){
                    p.push(m[t]);
                    s[m[t]]=true;
                }
            }
        }
        vector<int> ans;
        while(!p.empty()){
            TreeNode*k=p.front();
            p.pop();
            ans.push_back(k->val);
        }
        return  ans;

    }
};