class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int s=0,e=nums.size()-1;
        while(s<=e){
            if(nums[s] == val){
                if(nums[e]==val){
                    e--;
                }
                else{
                    swap(nums[s],nums[e]);
                    s++;
                    e--;
                }
            }
            else{
                s++;
            }
        }

        int k=count(nums.begin(),nums.end(),val);
        vector<int>ans;
        for(int i=0;i<nums.size()-k;i++){
            ans.push_back(nums[i]);
        }
        return ans.size();
    }
};