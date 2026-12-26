class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int>st;
        vector<int>ans;
        int count=0;
        for(int i=0;i<bulbs.size();i++){
            if(!st.count(bulbs[i])){
               st.insert(bulbs[i]);
            }else{
               st.erase(bulbs[i]);
            }
            

        }
       for(int i:st){
        ans.push_back(i);
       }
       sort(ans.begin(),ans.end());
       return ans;
        
    }
};