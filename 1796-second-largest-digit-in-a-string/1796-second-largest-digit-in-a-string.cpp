class Solution {
public:
    int secondHighest(string ss) {
        set<int> s;
        for(char c : ss){
            if(c>='0' && c<='9')s.insert((c-'0'));
        }
        if(s.size()<=1)return -1;
        return *std::prev(s.end(), 2);
    }
};