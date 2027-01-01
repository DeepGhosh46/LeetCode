// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int high=n;
        int low=0;
        int point=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(isBadVersion(mid)){
                point=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return point;
    }
};