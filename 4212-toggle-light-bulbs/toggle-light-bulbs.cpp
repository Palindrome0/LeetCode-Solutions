class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>bulb(101,0);
        for(int i=0;i<bulbs.size();i++){
            bulb[bulbs[i]]=!bulb[bulbs[i]];
        }
        vector<int>ans;
        for(int i=1;i<101;i++){
            if(bulb[i])
            ans.push_back(i);
        }
        return ans;
    }
};