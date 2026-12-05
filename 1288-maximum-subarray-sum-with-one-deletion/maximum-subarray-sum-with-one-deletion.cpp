class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();

        int noDel = arr[0];
        int oneDel = INT_MIN;
        int ans = arr[0];

        for(int i = 1; i < n; i++)
        {
            int temp = noDel;

            noDel = max(arr[i], noDel + arr[i]);

            if(oneDel == INT_MIN)
            {
                oneDel = temp;
            }
            else
            {
                oneDel = max(oneDel + arr[i], temp);
            }

            ans = max(ans, max(noDel, oneDel));
        }

        return ans;
    }
};