class Solution {
public:
    vector<int>dx={0,0,1,-1};
    vector<int>dy={1,-1,0,0};
    void check(vector<pair<int,int>>& arr,vector<vector<int>>&vec){
        int r1=INT_MAX,c1=INT_MAX,r2=INT_MIN,c2=INT_MIN;
        for(int i=0;i<arr.size();i++){
            r1=min(r1,arr[i].first);
            c1=min(c1,arr[i].second);
            r2=max(r2,arr[i].first);
            c2=max(c2,arr[i].second);
        }
        vec.push_back({r1,c1,r2,c2});
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>vec;
        int m=land.size();
        int n=land[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    queue<pair<int,int>>q;
                    vector<pair<int,int>>arr;
                    q.push({i,j});
                    while(!q.empty()){
                        auto p=q.front();
                        q.pop();
                        arr.push_back(p);
                        int x=p.first;
                        int y=p.second;
                        for(int i=0;i<4;i++){
                            int xp=x+dx[i];
                            int yp=y+dy[i];
                            if(xp>=0&&xp<m&&yp>=0&&yp<n&&land[xp][yp]==1){
                                q.push({xp,yp});
                                land[xp][yp]=0;
                            }
                        }
                    }
                    check(arr,vec);
                }
            }
        }
        return vec;
    }
};