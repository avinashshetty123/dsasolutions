class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int maxi = 0;
        int left = 0;
        int right = height.size() - 1;
        int mini = INT_MAX;
        while (left < right) {
            mini = min(height[left], height[right]);
            maxi = max(maxi, mini*(right-left));
            if (height[left] > height[right]) {
                right--;
            } else {
                left++;
            }
        }
        return maxi;
    }
};