class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        if (strs.size() == 1) return strs[0];
        string ans="";
        int i=0;
        int min_l=201;
        for(auto x:strs){
            if(x.size()<min_l){
                min_l=x.size();
            }
        }
        while(i<min_l){
            char fc=strs[0][i];
            for(int j=1;j<strs.size();j++){
                if(strs[j][i]==fc){
                    if(j==strs.size()-1){
                        ans+=fc;
                    }
                    continue;
                }
                else{
                    return ans;
                }
            }
            i++;
        }
        return ans;
        
    }
};