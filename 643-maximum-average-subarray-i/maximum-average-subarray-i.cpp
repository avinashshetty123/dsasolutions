class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
   int left=0;
   long long sum=0;
   long long maxi=LLONG_MIN;
   for(int i=0;i<nums.size();i++){
    sum+=nums[i];
    if(i-left+1>k){
        sum-=nums[left];
        left++;
    }
    if(i-left+1==k){
        maxi=max(maxi,sum);
    }
    }
        return static_cast<double>(maxi)/k;
    }
};