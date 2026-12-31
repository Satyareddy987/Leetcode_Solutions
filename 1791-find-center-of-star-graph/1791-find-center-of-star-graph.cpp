class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>m;
        int ans = INT_MIN;
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[i].size();j++){
                m[edges[i][j]]++;
            }
        }
        for(auto i : m){
            if(i.second>1){
                ans = i.first;
                break;
            }
        }
        return ans;
    }
};