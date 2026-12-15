class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]].push_back(i);
        }
        for(auto it:mp){
            vector<int>v=it.second;
            //sort(v.begin(), v.end());
            int n=v.size();
            if(n>=2 && abs(v[n-1]-v[n-2]) <= k){
                return true;
            }
        }
        return false;
    }
};