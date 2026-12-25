class Solution {
public:

    bool ispal(string s, int l, int r){
        
        while(l<r){
            if(s[l]!=s[r])  {
                return false;
            }  
            l++;
            r--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int st=0,e=s.size()-1;
        int c=0;
        while(st<e){
            if(s[st]!=s[e]){
                return ispal(s,st+1,e)  || ispal(s,st,e-1) ;
            }
            st++;
            e--;
        }
        return true;
    }
};