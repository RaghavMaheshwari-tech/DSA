class Solution {
public:

    vector<int>store_bit;

    int number(){
        int ans =0;
        for(int i=0;i<32;i++){
            if(store_bit[i]>0){
                ans |= (1<<i);
            }
        }

        return ans;
    }

    void include(int x){

        int cnt=0;
        while(x){
            int val = x&1;
            if(val) store_bit[cnt]++;
            x>>=1;
            cnt++;
        }
    }

    void remove(int x){
        int cnt=0;
        while(x){
            int val = x&1;
            if(val) store_bit[cnt]--;
            x>>=1;
            cnt++;
        }
    }

    int minimumSubarrayLength(vector<int>& nums, int k) {
        int n = nums.size();

        store_bit.assign(32,0);

        int ans = INT_MAX;
        int start=0,end=0;

        while(end<n){
            include(nums[end]);

            int x = number();

            while(x>=k && start<=end){
                ans = min(ans,end-start+1);
                remove(nums[start]);
                x = number();
                start++;
            }
            end++;
        }

        return (ans!=INT_MAX)? ans:-1;
    }
};