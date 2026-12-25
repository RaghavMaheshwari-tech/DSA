class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        int n = quality.size();
        
        double ans=DBL_MAX;
        vector<pair<double,int>>arr(n);
        for(int i=0;i<n;i++) arr[i] = {((double)wage[i]/quality[i]),quality[i]};

        sort(arr.begin(),arr.end());

        priority_queue<double>pq;
        double total=0;

        for(int i=0;i<n;i++){

            pq.push(arr[i].second);
            total+=arr[i].second;

            if(pq.size()>k){
                total-=pq.top();
                pq.pop();
            }

            if(i>=k-1){
                ans = min(ans,arr[i].first*total);
            }
        }

        return ans;

    }
};