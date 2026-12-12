class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxel = INT_MIN;
        int secmaxel = INT_MIN;

        for (int i = 0; i < nums.size(); i++) {
            if (abs(nums[i]) > maxel) {
                secmaxel = maxel;
                maxel = abs(nums[i]);
            } else if (abs(nums[i]) > secmaxel) {
                secmaxel = abs(nums[i]);
            }
        }
        return 1LL * maxel * secmaxel * 1e5;
    }
};