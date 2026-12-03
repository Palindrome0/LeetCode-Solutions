class Solution {
public:
    vector<int> topSort(vector<vector<int>>& adj,vector<int> nodes) {
        vector<int> indegree(adj.size(),0);
        for(int u:nodes) {
            for(int v:adj[u]) {
                indegree[v]++;
            }
        }
        queue<int> q;
        for(int u:nodes) {
            if(indegree[u]==0) q.push(u);
        }
        vector<int> ans;
        while(!q.empty()) {
            int u=q.front();
            q.pop();
            ans.push_back(u);
            for(int v:adj[u]) {
                indegree[v]--;
                if(indegree[v]==0) q.push(v);
            }
        }
        if(ans.size()!=nodes.size()) return {};
        return ans;
    }
    vector<int> sortItems(int n,int m,vector<int>& group,vector<vector<int>>& beforeItems) {
        int groups=m;
        for(int i=0;i<n;i++) {
            if(group[i]==-1) group[i]=groups++;
        }
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(groups);
        vector<vector<int>> groupItems(groups);
        for(int i=0;i<n;i++) {
            groupItems[group[i]].push_back(i);
        }
        for(int i=0;i<n;i++) {
            for(int j:beforeItems[i]) {
                if(group[j]==group[i]) {
                    itemGraph[j].push_back(i);
                }
                else {
                    groupGraph[group[j]].push_back(group[i]);
                }
            }
        }
        vector<int> allGroups;
        for(int i=0;i<groups;i++) {
            allGroups.push_back(i);
        }
        vector<int> sortedGroups=topSort(groupGraph,allGroups);
        if(sortedGroups.size()!=groups) return {};
        vector<int> ans;
        for(int g:sortedGroups) {
            vector<int> sortedItems=topSort(itemGraph,groupItems[g]);
            if(sortedItems.size()!=groupItems[g].size()) return {};
            for(int x:sortedItems) {
                ans.push_back(x);
            }
        }
        return ans;
    }
};