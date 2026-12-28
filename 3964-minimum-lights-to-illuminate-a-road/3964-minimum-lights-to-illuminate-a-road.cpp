class Solution {
public:
    int minLights(vector<int>& lights) {
      int n=lights.size();
      vector<int>check(n);
      for(int i=0; i<n; i++){
        if(lights[i]){
        int st=max(0,i-lights[i]);
        int end=min(n-1,i+lights[i]);
        check[st]+=1;
        if(end+1<=n-1)check[end+1]+=-1;
        }
      }
      int sum=0;
      for(int i=0; i<n; i++){
        sum+=check[i];
        check[i]=sum;
      }
      int cnt=0;
      for(int i=0; i<n; i++){
        if(check[i]==0){
            i=i+2;
            cnt++;
        }
      } 
    return cnt;
    }
};