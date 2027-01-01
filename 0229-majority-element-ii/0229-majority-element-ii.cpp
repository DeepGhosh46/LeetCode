class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int>f;
        vector<int>vec;
        for(int i=0;i<nums.size();i++){
            f[nums[i]]++;
        }
        for(auto i:f){
            int count=i.second;
            int ele=i.first;
            if(count>nums.size()/3){
                vec.push_back(ele);
            }
        }
        return vec;
    }
};