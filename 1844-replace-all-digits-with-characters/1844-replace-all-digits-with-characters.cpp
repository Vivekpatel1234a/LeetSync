class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1; i<s.size(); i+=2){
            char prev=s[i-1];
            cout<<prev;
            char newC=prev+s[i]-'0';
            s[i]=newC;
        }
        return s;
    }
};