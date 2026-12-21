class Solution {
public:
    typedef long long ll;
    vector<ll>prefix;
    int n;

    bool check(int target, vector<int>&nums){

        for(int i=1;i<n;i++){
            if(nums[i]>target){
                if(prefix[i-1]+nums[i]-target>1LL*target*i) return 0;
            }
        }

        return 1;
    }
    int minimizeArrayValue(vector<int>& nums) {
        n = nums.size();
        prefix.assign(n,0);
        prefix[0] = nums[0];

        for(int i=1;i<n;i++) prefix[i] = prefix[i-1]+nums[i];

        int start = nums[0];
        int end = *max_element(nums.begin(),nums.end());

        if(nums[0]==end) return nums[0];

        int ans = nums[0];

        while(start<=end){
            int mid = start+(end-start)/2;

            if(check(mid,nums)){
                ans = mid;
                end = mid-1;
            }
            else start=mid+1;
        }

        return ans;


    }
};