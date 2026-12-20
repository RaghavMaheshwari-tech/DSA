class Solution {
public:
    long long sumOfMinSub(vector<int>& nums, int n){
        stack<int>st;
        int rl,ll,index;//right length, left length
        long long sum = 0;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[i]<nums[st.top()]){
                index = st.top();
                st.pop();

                rl = i-index;
                if(!st.empty()){
                    ll = index-st.top();
                }
                else{
                    ll = index+1;
                }
                sum += ((rl*ll*1LL)*nums[index]);
            }
            st.push(i);
        }
        while(!st.empty()){
            index = st.top();
            st.pop();

            rl = n-index;
            if(!st.empty()){
                ll = index-st.top();
            }
            else{
                ll = index+1;
            }
            sum += ((rl*ll*1LL)*nums[index]);
        }
        return sum;
    }

    long long sumOfMaxSub(vector<int>& nums, int n){
        stack<int>st;
        int rl,ll,index;//right length, left length
        long long sum = 0;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[i]>nums[st.top()]){
                index = st.top();
                st.pop();

                rl = i-index;
                if(!st.empty()){
                    ll = index-st.top();
                }
                else{
                    ll = index+1;
                }
                sum += ((rl*ll*1LL)*nums[index]);
            }
            st.push(i);
        }
        while(!st.empty()){
            index = st.top();
            st.pop();

            rl = n-index;
            if(!st.empty()){
                ll = index-st.top();
            }
            else{
                ll = index+1;
            }
            sum += ((rl*ll*1LL)*nums[index]);
        }
        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        
        long long largest = sumOfMaxSub(nums,n);
        long long smallest = sumOfMinSub(nums,n);

        return largest-smallest;

    }
};