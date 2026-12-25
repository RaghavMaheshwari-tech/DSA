class Solution {
public:
    int reductionOperations(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mp;
        priority_queue<pair<int,int>>pq;

        for(int i=0;i<n;i++) mp[nums[i]]++;

        for(auto &[key,freq]:mp) pq.push({key,freq});

        int ans = 0;

        while(pq.size()>=2){
            auto [ele,freq] = pq.top();
            pq.pop();
            ans +=freq;
            auto [ele2,freq2] = pq.top();
            pq.pop();
            pq.push({ele2,freq+freq2});
        }

        return ans;
    }
};