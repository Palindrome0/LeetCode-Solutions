class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(string s:arr)
        mp[s]++;
        vector<string>ar;
        for(string s:arr){
            if(mp[s]==1)
            ar.push_back(s);
        }
        if(k>ar.size()) return "";
        else return ar[k-1];
    }
};