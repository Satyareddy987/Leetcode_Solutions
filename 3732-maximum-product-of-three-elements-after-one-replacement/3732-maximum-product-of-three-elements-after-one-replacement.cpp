class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long l = 100000,n = nums.size();
        long long p1 = l*nums[0]*nums[1];
        long long p2 = -l*nums[0]*nums[1];
        long long p3 = l*nums[n-1]*nums[n-2];
        long long p4 = -l*nums[n-1]*nums[n-2];
        long long p5 = l*nums[0]*nums[n-1];
        long long p6 = -l*nums[0]*nums[n-1];
        return max({p1,p2,p3,p4,p5,p6});
    }
};