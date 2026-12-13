class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int>sv(s.size()),tv(t.size());
        for(int i=0;i<s.size();i++){
            sv.push_back(int(s[i]));
        }
        for(int i=0;i<t.size();i++){
            tv.push_back(int(t[i]));
        }
        sort(sv.begin(), sv.end());
        sort(tv.begin(), tv.end());

        return sv==tv;
    }
};
