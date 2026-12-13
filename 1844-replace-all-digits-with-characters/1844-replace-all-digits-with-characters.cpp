class Solution {
public:
    char shift (char c, int x){
        char r = char(c+x);
        return r;
    }
    string replaceDigits(string s) {
        for(int i = 1 ; i < s.length() ; i+=2){
            int k = int(s[i]-'0');
            char c = shift(s[i-1],k);
            s[i]=c;
        }
        return s;
    }
};