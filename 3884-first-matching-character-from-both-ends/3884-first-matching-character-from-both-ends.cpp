class Solution {
public:
    int firstMatchingIndex(string s) {
        unordered_map<int,char>mp;
        int n=s.size();
        for(int i=0; i<n; i++){
            mp[i]=s[i];
        }
        for(int i=0; i<=n/2; i++){
            char x=s[i];
            char y=mp[n-i-1];
            if(x==y)return i;
        }
        return -1;
    }
};