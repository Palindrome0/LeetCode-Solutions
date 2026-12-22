class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>arr(26,0);
        for(char c:s)
        arr[c-'a']++;
        int freq=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]>0)
            freq++;
        }
        if(freq<=k) return 0;
        int diff=freq-k;
        sort(arr.begin(),arr.end());
        int i=0,ans=0;
        while(diff>0&&i<arr.size()){
            if(arr[i]>0)
            diff--,ans+=arr[i];
            i++;
        }
        return ans;
    }
};