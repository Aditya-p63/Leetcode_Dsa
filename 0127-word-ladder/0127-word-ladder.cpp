class Solution {
  public:
    int ladderLength(string &s, string &e,vector<string> &words) {
        // code here
        queue<pair<string , int>>q;
        q.push({s,1});
        unordered_set<string>st(words.begin(),words.end());
        st.erase(s);
        while(q.size()>0){
            string curr = q.front().first;
            int occ = q.front().second;
            q.pop();
            if(curr==e) return occ;
            for(int i = 0; i < curr.size(); i++){
                char org = curr[i];
                for(char ch = 'a'; ch <= 'z';ch++){
                    curr[i] = ch;
                    if(st.find(curr)!=st.end()){
                        st.erase(curr);
                        q.push({curr,occ+1});
                    }
                }
            curr[i] = org;
            }
        }
        return 0+0;
    }
};