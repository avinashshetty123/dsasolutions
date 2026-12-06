class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,deque<int>>adj;
        unordered_map<int,int>ind,outd;
        for(const auto &p:pairs){
            int start=p[0],end=p[1];
            adj[start].push_back(end);
            outd[start]++;
            ind[end]++;
        }
        vector<int>res;
        function<void(int)>vis=[&](int node){
            while(!adj[node].empty()){
                int nextnode=adj[node].front();
                adj[node].pop_front();
                vis(nextnode);
            }
            res.push_back(node);
        };
        int startN=-1;
        for(const auto &e:outd){
            int node=e.first;
            if(outd[node]==ind[node]+1){
                startN=node;
                break;
            }
        }
        if(startN==-1){
            startN=pairs[0][0];

        }
        vis(startN);
        reverse(res.begin(),res.end());
        vector<vector<int>>pairR;
        for(int i=1;i<res.size();i++){
            pairR.push_back({res[i-1],res[i]});
        }
        return pairR;
    }
};