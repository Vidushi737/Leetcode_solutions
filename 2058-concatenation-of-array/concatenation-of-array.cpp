class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans;
        for(int i=0;i<nums.size();i++)
        {
            ans.push_back(nums[i]);
        }
        if(ans.size()==nums.size())
        {
            for(int i=0;i<nums.size();i++)
            {
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};