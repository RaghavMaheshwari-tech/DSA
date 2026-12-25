class Solution {
public:
    typedef long long ll;
    vector<long long> findMaxSum(vector<int>& nums1, vector<int>& nums2, int k) {
        int n = nums1.size();
        vector<pair<pair<int,int>,int>>arr(n);

        for(int i=0;i<n;i++) arr[i] = {{nums1[i],nums2[i]},i};

        sort(arr.begin(),arr.end());

        priority_queue<int, vector<int>, greater<int>>pq;
        vector<long long>ans(n);

        long long total=0;

        for(int i=0;i<n;i++){
            auto &[ele, idx] = arr[i];
            auto &[ele1,ele2] = ele;


            if(i==0) ans[idx]=0;
            else if(ele1==arr[i-1].first.first) ans[idx] = ans[arr[i-1].second];
            else ans[idx] = total;

            pq.push(ele2);
            total+=ele2;

            if(pq.size()>k){
                total-=pq.top();
                pq.pop();
            }
        }

        return ans;


    }
};