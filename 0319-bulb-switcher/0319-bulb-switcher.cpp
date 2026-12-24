class Solution {
public:
    int bulbSwitch(int n) {
        int ans=0;
        for(int i=1; i<=n; i++){
            long long sqr=sqrt(i);
            long long res=sqr*sqr;
            if(res==i)ans++;
        }
        return ans;
    }
};