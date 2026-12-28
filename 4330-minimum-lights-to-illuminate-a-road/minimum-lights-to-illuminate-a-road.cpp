class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>lit(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                lit[max(0,i-lights[i])]++;
                if(i+lights[i]+1<n)
                lit[i+lights[i]+1]--;
            }
        }
        for(int i=1;i<n;i++){
            lit[i]=lit[i-1]+lit[i];
        }
        int count=0,i=0;
        while(i<n){
            if(lit[i]==0){
                count++,i=i+3;
                continue;
            }
            i++;
        }
        return count;
    }
};