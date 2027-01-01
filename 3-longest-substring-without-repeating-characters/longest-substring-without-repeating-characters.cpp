class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int len = s.length();
        int left = 0;
        int right = 0;
        int maxLen = 0;

        unordered_set<char> st;

        while(right < len)
        {
            if(st.find(s[right]) == st.end())
            {
                st.insert(s[right]);

                maxLen = max(maxLen, right - left + 1);

                right++;
            }
            else
            {
                st.erase(s[left]);
                left++;
            }
        }

        return maxLen;
    }
};