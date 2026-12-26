class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> s(wordList.begin(),wordList.end());
        queue<pair<string,int>> q;
        q.push({beginWord,1});
        s.erase(beginWord);
        while(!q.empty()){
            string p=q.front().first;
            int si=q.front().second;
            q.pop();
            for(int i=0;i<p.size();i++){
                char y=p[i];
                for(char k='a';k<='z';k++){
                    p[i]=k;
                    if(s.count(p)){
                        if(p==endWord){
                            return si+1;
                        }
                        q.push({p,si+1});
                        s.erase(p);
                    }
                }
                p[i]=y;
            }
        }
        return 0;
    }
};