class Solution {
public:
    bool canMakeSubsequence(string s,string t) {
        int n=s.size(),m=t.size();
        vector<int> pre(n,-1),suf(n,-1);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m&&t[j]!=s[i]) j++;
            if(j==m) break;
            pre[i]=j++;
        }
        if(pre[n-1]!=-1) return true;
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0&&t[j]!=s[i]) j--;
            if(j<0) break;
            suf[i]=j--;
        }
        for(int i=0;i<n;i++){
            if(i>0&&pre[i-1]==-1) continue;
            if(i<n-1&&suf[i+1]==-1) continue;
            int left=(i==0)?-1:pre[i-1];
            int right=(i==n-1)?m:suf[i+1];
            if(left+1<right) return true;
        }
        return false;
    }
};