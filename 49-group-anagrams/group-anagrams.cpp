class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       unordered_map<string,vector<string>>mp;
        vector<vector<string>>ans;
        for(string i:strs){
            string su=i;
            sort(su.begin(),su.end());
            mp[su].push_back(i);
            
        }
        for(auto &e:mp){
            ans.push_back(e.second);
        }
        return ans;
     
    }
};