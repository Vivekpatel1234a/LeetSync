class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        for(int t=0; t<k; t++){
            vector<int>updated=nums;
            for(int i=0; i<n; i++){
               updated[i]=(i > 0 && nums[i] > nums[i - 1]) ? updated[i] += 1 : updated[i];
                updated[i]=(i < n-1 && nums[i] <= nums[i + 1]) ? updated[i] -= 1 : updated[i];
            }
            nums=updated;
        }
        return nums;
    }
};