class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> square;
        
        for(int i=0;i<nums.size();i++)
        {
            int squar=1;
            squar=nums[i]*nums[i];
            square.push_back(squar);
        }
        int temp=0;
        int n=square.size();

        for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (square[j] > square[j + 1]) {
                // Manual swap
                int temp = square[j];
                square[j] = square[j + 1];
                square[j + 1] = temp;
            }
        }
        }
        return square;
    
}
};