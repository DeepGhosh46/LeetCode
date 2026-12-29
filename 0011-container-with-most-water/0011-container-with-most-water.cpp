class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int low=0,high=n-1;
        int area=0;
        while(low<high){
            int width=high-low;
            int h=min(height[low],height[high]);
            area=max(area,h*width);
            if(height[low]<height[high])
            low++;
            else 
            high--;
        }
        return area;
    }
};