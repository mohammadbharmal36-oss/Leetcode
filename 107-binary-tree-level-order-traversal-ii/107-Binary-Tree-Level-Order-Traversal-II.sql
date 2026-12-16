class Solution {
public:
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        if(!root){
            return {};
        }
        queue<TreeNode*> q;
        vector<vector<int>> v;
        q.push(root);
        while(!q.empty()){
            vector<int> d;
            int n=q.size();
            for(int i=0;i<n;i++){
                TreeNode*t=q.front();
                q.pop();
                d.push_back(t->val);
                if(t->left){
                    q.push(t->left);
                }
                if(t->right){
                    q.push(t->right);
                }
            }
            v.push_back(d);
        }
        reverse(v.begin(), v.end());
        return v;
    }
};