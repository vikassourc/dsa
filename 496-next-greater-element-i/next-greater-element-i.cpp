class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        int n = nums2.size();
        stack<int> s;
        vector<int> v;
        unordered_map<int,int> mpp;

        for(int i = n-1; i >= 0; i--)
        {
            if(s.size() == 0)
            {
                mpp[nums2[i]] = -1;
            }

            else if(s.size() > 0 && s.top() > nums2[i])
            {
                mpp[nums2[i]] = s.top();
            }

            else if(s.size() > 0 && s.top() <= nums2[i])
            {
                while(s.size() > 0 && s.top() <= nums2[i])
                {
                    s.pop();
                }

                if(s.size() == 0)
                {
                    mpp[nums2[i]] = -1;
                }
                else
                {
                    mpp[nums2[i]] = s.top();
                }
            }

            s.push(nums2[i]);
        }

        for(int i = 0; i < nums1.size(); i++)
        {
            v.push_back(mpp[nums1[i]]);
        }

        return v;
    }
};