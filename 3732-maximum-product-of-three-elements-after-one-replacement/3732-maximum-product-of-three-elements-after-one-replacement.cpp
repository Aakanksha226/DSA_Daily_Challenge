class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
       sort(nums.begin(), nums.end(), [](int a, int b) {
      return abs(a) < abs(b);
      });
        long long ans = 1LL*nums[n-1]*nums[n-2]*100000;
        return abs(ans);
        
    }
};