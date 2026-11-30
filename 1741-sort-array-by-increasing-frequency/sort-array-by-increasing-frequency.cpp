class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int>mpp;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            mpp[nums[i]]++;
        }
        for(auto it:mpp)
        {
            pq.push({it.second,-it.first});
        }
        vector<int>ans;
        while(!pq.empty())
        {
            for(int i=0;i<pq.top().first;i++)
            {
                ans.push_back(-pq.top().second);
            }
            pq.pop();
        }
        return ans;

        
    }
};