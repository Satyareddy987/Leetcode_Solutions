class Solution {
public:
    int minimumBuckets(string s) {
        int ans = 0,n = s.size();
        for(int i=0;i<n;i++){
            if(s[i]!='H') continue;
            if(i>0 && s[i-1]=='B') continue;
            if(i+1<n && s[i+1]=='.'){
                ans++;
                s[i+1] = 'B';
            }
            else if(i>0 && s[i-1]=='.'){
                s[i-1] = 'B';
                ans++;
            }
            else return -1;
        }
        return ans;
    }
};