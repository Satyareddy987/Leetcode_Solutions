class Solution {
public:
    int minDeletion(string s, int k) {
        int cnt = 0;
        unordered_map<char,int>m;
        for(auto i : s){
            m[i]++;
        }
        vector<int>ans;
        for(auto i : m){
            ans.push_back(i.second);
        }
        sort(ans.begin(),ans.end());
        int a = m.size();
        for(int i=0;i<a-k;i++){
            cnt+=ans[i];
        }
        return cnt;
    }
};