class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();

        if(n == 0) return;

        k = k % n;

        vector<int> temp;
        vector<int> first;

        for(int i = n-k; i < n; i++)
        {
            temp.push_back(nums[i]);
        }

        for(int i = 0; i < n-k; i++)
        {
            first.push_back(nums[i]);
        }

        for(int i = 0; i < n-k; i++)
        {
            nums[i+k] = first[i];
        }

        for(int i = 0; i < k; i++)
        {
            nums[i] = temp[i];
        }
    }
};