class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int>ans(n+1,0);
        for(auto b:bookings){
       int first=b[0]-1;
       int last=b[1]-1;
       int seat=b[2];
       ans[first]+=seat;
       ans[last+1]-=seat;
        }
        vector<int>utar(n,0);
        int an=0;
        for(int i=0;i<n;i++){
            an+=ans[i];
            utar[i]=an;
        }
        return utar;


    }
};