class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();

        vector<int>suffix(n);
        int nxt_odd = n;

        for(int i=n-1;i>=0;i--){
            suffix[i] = nxt_odd;
            if(nums[i]%2!=0) nxt_odd = i;
        }

        int start=0,end=0,ans=0,odd=0;

        while(end<n){
            if(nums[end]%2!=0) odd++;

            while(odd>k){
                if(nums[start]%2!=0) odd--;
                start++;
            }

            while(odd==k){
                int i = suffix[end];
                ans += i-end;
                if(nums[start]%2!=0) odd--;
                start++;
            }

            end++;
        }

        return ans;
    }
};