class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int>mp;
        for(auto ele:arr)mp[ele]++;
        int cnt=0;
        for(auto ele:arr){
            if(mp.count(ele) && mp[ele]==1){
                cnt++;
                if(cnt==k)return ele;
            }
        }
        return "";
    }
};