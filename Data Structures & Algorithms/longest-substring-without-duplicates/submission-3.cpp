class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>w;
        int mx=0;
        int l=0;
        for(int i=0;i<s.size();i++){
            while(w.find(s[i]) != w.end()){
               w.erase(s[l]);
               l++;
            }
            
            w.insert(s[i]);
            mx=max(mx,i-l+1);
            
        }
        return mx;
    }
};
