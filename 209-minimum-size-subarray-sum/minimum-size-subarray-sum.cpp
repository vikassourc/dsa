class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int i=0,j=0;
        int minLength=INT_MAX;
        int n=nums.size();
        int sum=0;

        while(j<n)
        {
            sum=sum+nums[j];

            if(sum<target)
            {
                j++;
            }
            else if(sum==target)
            {
                minLength=min(minLength,j-i+1);
                j++;
            }
            else if(sum>target)
            {
                while(sum>=target)
                {
                    minLength=min(minLength,j-i+1);

                    sum=sum-nums[i];
                    i++;
                }
                j++;
            }
        }

        if(minLength==INT_MAX)
            return 0;

        return minLength;
    }
};