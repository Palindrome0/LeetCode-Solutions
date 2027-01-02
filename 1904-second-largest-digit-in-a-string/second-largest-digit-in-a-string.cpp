class Solution {
public:
    int secondHighest(string s) {
        vector<int>vec;
        for(char x:s){
            if(x>='0'&&x<='9'){
                vec.push_back(x-'0');
            }
        }
        if(vec.size()<=1) return -1;
        sort(vec.begin(),vec.end());
        int lar=vec[vec.size()-1];
        for(int j=vec.size()-2;j>=0;j--){
            if(vec[j]<lar) return vec[j];
        }
        return -1;
    }
};