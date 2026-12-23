class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>mp;
        int mx=INT_MIN;
        int ans=INT_MIN;
        for(auto x:nums){
            mp[x]++;
        }

        for(auto x:nums){
            if(mp[x] > mx){
                mx=mp[x];
                ans=x;
            }
        }
        
        return ans;
    }
};