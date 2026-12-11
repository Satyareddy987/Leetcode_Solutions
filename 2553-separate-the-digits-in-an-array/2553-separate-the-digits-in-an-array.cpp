class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        string a;
        for(int i=0;i<nums.size();i++){
            a += to_string(nums[i]);
        }
        vector<int>res;
        for(auto i : a){
            res.push_back(i-'0');
        }
        return res;
    }
};