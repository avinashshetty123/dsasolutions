class Solution {
public:
    int majorityElement(vector<int>& nums) {
     unordered_map<int,int>mp;
     for(int i:nums)mp[i]++;
     int maxi=0;
     int idx=0;
     for(auto i:mp){
        if(i.second>=maxi){
            maxi=i.second;
            idx=i.first;
        }
     }
     return idx;
    }
};