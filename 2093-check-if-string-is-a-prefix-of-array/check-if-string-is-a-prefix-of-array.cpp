class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string com="";
        int i=0;
        while(i<words.size()&&com.size()<s.size()){
            com+=words[i];
            i++;
        }
        return com==s;
    }
};