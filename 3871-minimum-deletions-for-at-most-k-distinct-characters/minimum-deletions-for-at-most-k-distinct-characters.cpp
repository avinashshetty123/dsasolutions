class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (char i : s) {
            mp[i]++;
        }
        int count=0;
        while(count<k){

        int maxi = INT_MIN;
        char su;
        for (auto i : mp) {
            if (i.second > maxi) {
                maxi = i.second;
                su=i.first;
            }
        }
        mp[su]=0;
        count++;

        }
        int ans = 0;
        for (auto i : mp) {
            ans += i.second;
        }
        return ans;
    }
};