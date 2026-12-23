class Solution {
public:

    bool isanagram(string s, string t){
        if(s.size() != t.size()) return false;
        unordered_map<char,int>sm,tm;
        for(int i=0;i<s.size();i++){
            sm[s[i]]++;
        }
        for(int i=0;i<t.size();i++){
            tm[t[i]]++;
        }

        for(int i=0;i<s.size();i++){
            if(sm.find(t[i]) != sm.end()){
                if(sm[s[i]] == tm[s[i]]){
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
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;

        sort(strs.begin(), strs.end(), [](string a, string b) {
            if (a.size() != b.size()) return a.size() < b.size();
            sort(a.begin(), a.end());
            sort(b.begin(), b.end());
            return a < b;
        });

        int i=0,j=1;
        while(i<strs.size()){
            vector<string>v;
            v.push_back(strs[i]);
            while(j<strs.size() && isanagram(strs[i],strs[j])){
                v.push_back(strs[j]);
                j++;
            }
            i=j;
            j=i+1;
            ans.push_back(v);   
        }

        return ans;

    }
};
