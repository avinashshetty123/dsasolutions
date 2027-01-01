class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        if (n == 0)
            return "";
        int start = 0;
        int maxi = 1;
        auto exp = [&](int l, int r) {
            while (l >=0&& r<n && s[l] == s[r]) {
                l--;
                r++;
            }
            int len = r - l - 1;
            if (len > maxi) {
                start = l + 1;
                maxi = len;
            }
        };
        for (int i = 0; i < n; i++) {
            exp(i, i);
            exp(i, i + 1);
        }
        return s.substr(start, maxi);
    }
};