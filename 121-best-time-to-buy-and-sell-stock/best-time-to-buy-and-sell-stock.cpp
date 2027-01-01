class Solution {
public:
    int maxProfit(vector<int>& prices) {
    int left=0;
    int maxi=0;
    for(int i=0;i<prices.size();i++){
       maxi=max(maxi,prices[i]-prices[left]);
       while(prices[left]>prices[i])left++;

    }
    return maxi;
    }
};