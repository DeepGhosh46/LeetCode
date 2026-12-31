class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int low=0,k=1,high=low+1;
        while(high<nums.size()){
            if(nums[low]==nums[high]){
                high++;
            }
            else{
                nums[low+1]=nums[high];
                low++;
                high++;
                k++;
            }
        }
        return k;
    }
};