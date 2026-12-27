class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>>p;
        int n=nums.size();
        for(int i=0;i<n;i++){
            p.push_back({nums[i],i});
        }
        sort(p.begin(),p.end());
        int i=0;
        int j=n-1;
        int sum=0;
        while(i<j){
            sum=p[i].first+p[j].first;
            if(sum==target){
                return{p[i].second,p[j].second};
            }else if(sum<target){
                i++;
            }else{
                j--;
            }
        }
        return {};
    } 
};