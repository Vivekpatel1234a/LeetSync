class Solution {
public:
    int secondHighest(string s) {
       int maxi1=INT_MIN;
       int maxi2=maxi1;
       for(auto ele:s){
        if(ele<='9'){
            int num=ele-'0';
            if(num>maxi1){
                maxi2=maxi1;
                maxi1=num;
            }
            else if(num>maxi2 && num!=maxi1)maxi2=num;
       }
       }
       return maxi2==INT_MIN?-1:maxi2;
    }
};