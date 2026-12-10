class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]] = i;
        }
        for(auto i : op){
            int ov = i[0];
            int nv = i[1];
            int idx = m[ov];
            m.erase(ov);
            m[nv] = idx;
        }
        vector<int>res(nums.size());
        for(auto i : m){
            res[i.second] = i.first;
        }
        return res;
    }
};