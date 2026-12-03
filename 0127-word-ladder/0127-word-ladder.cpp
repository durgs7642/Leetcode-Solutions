class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n = wordList.size();
        int i;
        unordered_map<string, int>mp;
        for(i = 0;i<n;i++){
            mp[wordList[i]] = 1;
        }
        if(mp.find(beginWord) == mp.end())
           mp[beginWord] = 1;

        if(mp.find(endWord) == mp.end()) return 0;

        queue<pair<string,int>>q;
        q.push({beginWord, 1});
        mp.erase(beginWord);

        while(!q.empty()){
            pair<string, int> p = q.front();
            q.pop();
            string s = p.first;
            int val = p.second;
            if(s == endWord) return val;
            for(i = 0; i<s.size() ;i++){
                char c = s[i];
                for(int j = 97; j<=122;j++){
                    if(c == j) continue;
                    s[i] = j;
                    if(mp.find(s) != mp.end()){
                       q.push({s, val+ 1});
                       mp.erase(s);
                    } 
                }
                s[i] = c;
            }
        }
        return 0;
    }
};