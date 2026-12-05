class Solution {
public:
    string resultingString(string s) {
        stack<int> st;

        for(char c : s) {
            int cc = c - 'a';

            if(!st.empty() && 
               (abs(st.top()-cc) == 1 || abs(st.top()-cc) == 25)) {
                st.pop();
            }
            else {
                st.push(cc);
            }
        }

        string res;

        while(!st.empty()) {
            res += char('a' + st.top());
            st.pop();
        }

        reverse(res.begin(), res.end());

        return res;
    }
};