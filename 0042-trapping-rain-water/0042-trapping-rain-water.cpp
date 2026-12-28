class Solution {
public:
    int trap(vector<int>& height) {
        int low=0,high=height.size()-1;
        int leftMax=0,rightMax=0;
        int totalWater=0;
        while(low<high){
            if(height[low]<height[high]){
                if(height[low]>=leftMax)
                leftMax=height[low];
                else
                totalWater+=leftMax-height[low];

                low++;
            }
            else{
                if(height[high]>=rightMax)
                rightMax=height[high];
                else
                totalWater+=rightMax-height[high];

                high--;
            }
        }
        return totalWater;
    }
};