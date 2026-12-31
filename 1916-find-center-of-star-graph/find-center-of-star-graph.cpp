class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<vector<int>>adj(edges.size()+2);
        for(auto &p:edges){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        for(int i=1;i<edges.size()+2;i++){
            if(adj[i].size()==edges.size())
            return i;
        }
        return 0;
    }
};