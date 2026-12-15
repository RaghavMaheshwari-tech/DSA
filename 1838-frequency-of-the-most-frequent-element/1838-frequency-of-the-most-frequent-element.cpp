class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long currSum = 0;

        int left = 0, right = 0, result = 0;;

        while(right<n){

            currSum += nums[right];

            long long windowSum = 1LL*(right-left+1)*nums[right];
            long long difference = windowSum-currSum;

            while(difference > k){
                currSum-=nums[left];
                left++;
                difference = 1LL*(right-left+1)*nums[right]-currSum;

            }
            result = max(result,right-left+1);
            right++;
        }
        return result;
    }
};