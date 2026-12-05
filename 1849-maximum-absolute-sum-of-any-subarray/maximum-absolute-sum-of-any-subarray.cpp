class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxSum = 0;
        int minSum = 0;
        int maxend = 0;
        int minend = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            maxend = max(nums[i], maxend + nums[i]);
            maxSum = max(maxSum, maxend);

            minend = min(nums[i], minend + nums[i]);
            minSum = min(minSum, minend);
        }

        return max(maxSum, abs(minSum));
    }
};