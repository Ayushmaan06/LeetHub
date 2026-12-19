class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string r;int i = 0;
        while(r.length()<s.length() && i<words.size()){
            r+=words[i++];
        }
        return (r==s);
    }
};