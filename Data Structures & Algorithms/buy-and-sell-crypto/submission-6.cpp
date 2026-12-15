class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l=0,r=1;
        int mx=0;
        
        while(r<prices.size()){
            if(prices[r]-prices[l] > 0){
                mx=max(mx,prices[r]-prices[l]);
                r++;
            }
            else{
                l=r;
                r++;
            }
            
        }
        return mx;

    }
};
