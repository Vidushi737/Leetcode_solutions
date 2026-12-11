class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        
        int left=0;
        for(int right=0;right<nums.size();right++)
        {
            if(nums[right]!=0)
            {
                swap(nums[right],nums[left]);
                
                left++;

            }
        }
        for(int i=0;i<nums.size();i++)
        {
            cout<<nums[i]<<endl;
        }
        
    }
};