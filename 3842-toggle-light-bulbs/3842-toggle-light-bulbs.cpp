class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(auto &ele:bulbs){
            if(!mp.count(ele)){
                mp[ele]=1;
            }
            else{
                mp[ele]=1-mp[ele];
            }
        }
        vector<int>ans;
        for(auto &ele:mp){
            if(ele.second==1)ans.push_back(ele.first);
        }
    return ans;
    }
};