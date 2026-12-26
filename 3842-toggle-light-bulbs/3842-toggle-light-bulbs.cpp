class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>mp(101,0);
        for(auto &ele:bulbs){
            if(mp[ele]==0){
                mp[ele]=1;
            }
            else{
                mp[ele]=0;
            }
        }
        vector<int>ans;
        for(int i=1; i<101; i++){
            if(mp[i]==1)ans.push_back(i);
        }
    return ans;
    }
};