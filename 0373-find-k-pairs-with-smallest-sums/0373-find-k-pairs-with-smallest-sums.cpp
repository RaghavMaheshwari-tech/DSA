class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        priority_queue<pair<long long, pair<int,int>>>pq;
        int n = nums1.size();
        int m = nums2.size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                long long val = 1LL*nums1[i]+1LL*nums2[j];
                if(pq.size()==k && pq.top().first<=val) break;
                pq.push({val,{nums1[i],nums2[j]}});
                if(pq.size()>k) pq.pop();
            }
        }

        vector<vector<int>>ans;

        while(!pq.empty()){
            ans.push_back({pq.top().second.first,pq.top().second.second});
            pq.pop();
        }

        return ans;
    }
};