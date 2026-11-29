class Solution {
public:
    int characterReplacement(string s, int k) {

        unordered_map<char,int> mp;

        int i=0,j=0;
        int maxLen=0;
        int maxFreq=0;

        while(j<s.size())
        {
            mp[s[j]]++;

            maxFreq=max(maxFreq,mp[s[j]]);

            if((j-i+1)-maxFreq<=k)
            {
                maxLen=max(maxLen,j-i+1);
                j++;
            }
            else if((j-i+1)-maxFreq>k)
            {
                mp[s[i]]--;

                i++;
                j++;
            }
        }

        return maxLen;
    }
};