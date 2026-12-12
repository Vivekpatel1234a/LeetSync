class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long n=nums.size();
        for(long long i=0; i<n; i++){
            if(nums[i]<0) nums[i]=-1*nums[i];
        }
        sort(nums.begin(),nums.end());
        long long k=3;
        long long prod=1;
        for(long long i=n-1; i>=n-k+1; i--){
            prod=prod*nums[i];
        }
        prod=prod*(100000);
        return prod;
    }
};