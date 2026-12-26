class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        std::vector<std::pair<int, int>> items(mp.begin(), mp.end());

  sort(items.begin(), items.end(), [](const auto& a, const auto& b) {
        if (a.second != b.second) {
            return a.second > b.second; 
        }
        return a.first > b.first; 
    });
  vector<int>ans;
  int i=0;
  while(k>0){
    ans.push_back(items[i].first);
    i++;
    k--;
  }
  return ans;
        
        
    }
};