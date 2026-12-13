class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        unordered_map<char,int>sm,tm;

        for(int i=0;i<s.size();i++){
            sm[s[i]]++;
        }

        for(int i=0;i<t.size();i++){
            tm[t[i]]++;
        }

        for (int i=0;i<s.size();i++){
            if(tm.find(s[i]) != tm.end()){
                if(tm[s[i]] == sm[s[i]]){
                    continue;
                }
                else{
                    return false;
                }
            }
            else{
                return false;
            }
        }
        return true;
    }
};
