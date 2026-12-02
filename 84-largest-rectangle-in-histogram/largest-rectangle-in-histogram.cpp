class Solution {
public:

    vector<int> nextSmaller(vector<int>& arr)
    {
        int n = arr.size();
        vector<int> ans(n);
        stack<int> st;

        for(int i = n-1; i >= 0; i--)
        {
            if(st.size() == 0)
                ans[i] = n;

            else if(st.size() > 0 && arr[st.top()] < arr[i])
                ans[i] = st.top();

            else if(st.size() > 0 && arr[st.top()] >= arr[i])
            {
                while(st.size() > 0 && arr[st.top()] >= arr[i])
                    st.pop();

                if(st.size() == 0)
                    ans[i] = n;
                else
                    ans[i] = st.top();
            }

            st.push(i);
        }

        return ans;
    }

    vector<int> prevSmaller(vector<int>& arr)
    {
        int n = arr.size();
        vector<int> ans(n);
        stack<int> st;

        for(int i = 0; i < n; i++)
        {
            if(st.size() == 0)
                ans[i] = -1;

            else if(st.size() > 0 && arr[st.top()] < arr[i])
                ans[i] = st.top();

            else if(st.size() > 0 && arr[st.top()] >= arr[i])
            {
                while(st.size() > 0 && arr[st.top()] >= arr[i])
                    st.pop();

                if(st.size() == 0)
                    ans[i] = -1;
                else
                    ans[i] = st.top();
            }

            st.push(i);
        }

        return ans;
    }

    int largestRectangleArea(vector<int>& heights)
    {
        int n = heights.size();

        vector<int> nse = nextSmaller(heights);
        vector<int> pse = prevSmaller(heights);

        int maxi = 0;

        for(int i = 0; i < n; i++)
        {
            int width = nse[i] - pse[i] - 1;
            int area = heights[i] * width;

            maxi = max(maxi, area);
        }

        return maxi;
    }
};