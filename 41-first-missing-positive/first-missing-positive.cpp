class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
   unordered_set<int>st(nums.begin(),nums.end());
   int x=1;
   while(st.count(x)){
    x++;
   }
   return x;
    }
};