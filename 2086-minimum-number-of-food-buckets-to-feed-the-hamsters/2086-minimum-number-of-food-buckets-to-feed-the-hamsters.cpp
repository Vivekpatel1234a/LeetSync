class Solution {
public:
    int minimumBuckets(string hamsters) {
    hamsters='H'+hamsters+'H';
    int n=hamsters.size()-1;
    int cnt=0;
    for(int i=1; i<n; i++){
        if(hamsters[i]=='.' || hamsters[i]=='*')continue;
        else{
            if(hamsters[i-1]=='H' && hamsters[i+1]=='H')return -1;
            else if(hamsters[i-1]=='*')continue;
            else if(hamsters[i+1]=='.'){
                hamsters[i+1]='*';
                cnt++;
            }
            else{
                hamsters[i-1]='*';
                cnt++;
            }
        } 
    }
    return cnt;
    }
};