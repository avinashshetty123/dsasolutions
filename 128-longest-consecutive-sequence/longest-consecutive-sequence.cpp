class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())return 0;

        unordered_set<int> st;
        for (int i : nums) {
            st.insert(i);
        }
  
        int count=1;
        int maxi=1;
        for(int i:st){
            if(!st.count(i-1)){
               int curr=i;
               int count=1;
               while(st.count(curr+1)){
                curr++;
                count++;
               }
               maxi=max(maxi,count);
            }
            
        }
        return maxi;

    }
};