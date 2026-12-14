class Solution {
public:
    bool isPalindrome(string s) {
        int ss=0,e=s.size()-1;

        while(ss<e){

            while(ss<e && !isalnum(s[ss])) ss++;
            while(e>ss && !isalnum(s[e])) e--;

            if (tolower(s[ss]) != tolower(s[e])) {
                return false;
            }
            ss++;
            e--;
        }

        return true;
    }
};
