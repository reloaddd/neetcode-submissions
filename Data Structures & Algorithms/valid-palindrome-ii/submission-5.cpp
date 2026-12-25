class Solution {
public:

    bool ispal(string s){
        int st=0,e=s.size()-1;
        int c=0;
        while(st<e){
            if(s[st]!=s[e])  {
                return false;
            }  
            st++;
            e--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int st=0,e=s.size()-1;
        int c=0;
        while(st<e){
            if(s[st]!=s[e]){
                return ispal(s.substr(0,st) + s.substr(st+1))  || ispal(s.substr(0,e) + s.substr(e+1)) ;
            }
            st++;
            e--;
        }
        return true;
    }
};