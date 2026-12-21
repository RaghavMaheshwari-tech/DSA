class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++) nums[i] = nums[i]-1;//0 based indexing

        for(int i=0;i<n;i++){
            int idx = nums[i]%n;

            if(nums[idx]/n==1) return idx+1;
            else nums[idx]+=n;
        }

        return -1;
    }
};