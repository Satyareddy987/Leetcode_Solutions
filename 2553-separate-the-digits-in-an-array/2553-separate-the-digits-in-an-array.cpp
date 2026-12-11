class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<char>s;
        for(int i=0;i<nums.size();i++){
            string a = to_string(nums[i]);
            for(auto j : a){
                s.push_back(j);
            }
        }
        vector<int>res(s.size());
        for(int i=0;i<s.size();i++){
            res[i] = s[i]-'0';
        }
        return res;
    }
};