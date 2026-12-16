class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int ans = 0;
        int start=0,end=0;
        long long sum=0;

        while(end<n){
            sum+=nums[end];

            while(nums[end]*1LL*(end-start+1)-sum > k){
                sum-=nums[start];
                start++; 
            }

            ans = max(ans,end-start+1);
            end++;
        }

        return ans;
    }
};