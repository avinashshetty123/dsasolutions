class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
int total=0;
int currmax=0,maxK=INT_MIN;
int currmin=0,minK=INT_MAX;
for(int x:nums){
    total+=x;
    currmax=max(x,currmax+x);
    maxK=max(maxK,currmax);
    currmin=min(x,currmin+x);
    minK=min(minK,currmin);
}
if(maxK<0)return maxK;
return max(maxK,total-minK);
    }
};