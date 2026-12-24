class Solution {
public:
    int maxArea(vector<int>& height) {
        //int right=0;
        int area=0;
        int farea=0;
        int left=height.size()-1;
        for(int right = 0; right < left; )
        {
            int mini=min(height[right],height[left]);
            area=abs(right-left)*mini;
            if(area>farea)
            {
                farea=area;
            }
            if(height[left]<height[right])
            {
                left--;
            }
            else
            {
                right++;
            }
           
            
                
        }
        return farea;  
    }
};