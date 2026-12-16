class Solution {
public:
    int w[3]={0,1,2};
    int longestSubarray(vector<int>& a) {
        int n = a.size();
        if(n==w[1])return w[1];
        vector<int> l(n),h(n);
        l[w[0]]=w[1];
        for(int i = w[1] ; i < n ; i++)l[i]=(a[i]>=a[i-w[1]])? l[i-w[1]]+w[1] : w[1];
        h[n-w[1]]=w[1];
        for(int i = n-2 ; i >=w[0] ; i--)h[i+w[0]]=(a[i+w[1]] >= a[i])? h[i+w[1]] + w[1] : w[1];
        int ans = w[1];
        for(int i = w[0] ; i < n ; i++)ans=max(w[0]+ans,l[i]);
        for(int i = w[0] ; i < n ; i++){
            int b=w[1];
            if(i>w[0])b=max(b,l[i-w[1]]+w[1]);
            if(i+w[1] < n)b=max(b,h[i+w[1]]+w[1]);
            if(i>w[0] && i+w[1] < n && a[i-w[1]] <= a[i+w[1]])b=max(b,l[i-w[1]]+w[1]+h[i+w[1]]);
            ans=max(ans,b)+w[0];
        }
        return w[0]+ans;
    }
};