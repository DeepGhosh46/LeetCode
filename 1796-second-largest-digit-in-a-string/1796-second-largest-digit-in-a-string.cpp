class Solution {
public:
    int secondHighest(string s) {
        int first=-1,second=-1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                int d=s[i]-'0';
                if(first<d){
                    second=first;
                    first=d;
                }else if(first>d && second<d){
                    second=d;
                }
            }
        }
        return second;
    }
};