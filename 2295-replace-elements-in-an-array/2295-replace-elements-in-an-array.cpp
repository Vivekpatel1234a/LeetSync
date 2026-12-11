class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
     unordered_map<int,int>mp;
     int n=nums.size();
     for(int i=0; i<n; i++){
        mp[nums[i]]=i;
     }
     for(auto &it:op){
        int u=it[0];
        int v=it[1];
        int key=u;
        int val=mp[key];
        mp.erase(key);
        mp[v]=val;
        nums[val]=v;
     }   
     
    return nums; 
    }
};