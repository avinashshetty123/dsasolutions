class DSU{
    public:
    vector<int>parent,rankv;
    DSU(int n):parent(n),rankv(n,0){
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
    }
    int find(int x){
        if(parent[x]!=x)parent[x]=find(parent[x]);
        return parent[x];
    }
    void unite(int a,int b){
        int ra=find(a),rb=find(b);
        if(ra==rb)return ;
        if(rankv[ra]<rankv[rb])swap(ra,rb);
        parent[rb]=ra;
        if(rankv[ra]==rankv[rb])++rankv[ra];
    }
};
class Solution {
    
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=static_cast<int>(s.size());
        DSU dsu(n);
        for(const auto &p:pairs){
            dsu.unite(p[0],p[1]);

        }
        unordered_map<int,vector<char>>compChars;
        compChars.reserve(n);
        for(int i=0;i<n;i++){compChars[dsu.find(i)].push_back(s[i]);}
        for(auto &[root,chars]:compChars){
            sort(chars.rbegin(),chars.rend());
            
        }
        string ans=s;
        for(int i=0;i<n;i++){
            auto &chars=compChars[dsu.find(i)];ans[i]=chars.back();
            chars.pop_back();
        }
        return ans;
    }
};