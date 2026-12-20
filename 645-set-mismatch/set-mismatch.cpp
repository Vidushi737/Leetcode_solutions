class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> ans;
        int hash[10001]={0};
        int no=0;
        int dup=0;
        for(int i=0;i<nums.size();i++)
        {
            hash[nums[i]]++;
        }
        for(int i=1;i<=nums.size();i++)
        {
            if(hash[i]==0)
            {
                no=i;
            }
            else if(hash[i]>=2)
            {
                dup=i;
            }
        }

        ans.push_back(dup);
        ans.push_back(no);
        return ans;
    }
};