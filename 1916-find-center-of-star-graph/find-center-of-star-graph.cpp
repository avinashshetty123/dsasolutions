class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mp;
        for (auto i : edges) {
            mp[i[0]]++;
            mp[i[1]]++;
        }
        int maxi = INT_MIN;
        int maxi1 = 0;
        for (auto i : mp) {
            if (maxi < i.second) {
                maxi = i.second;
                maxi1 = i.first;
            }
        }
        return maxi1;
    }
};