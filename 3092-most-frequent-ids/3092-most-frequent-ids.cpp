class Solution {
public:
    typedef long long ll;
    vector<long long> mostFrequentIDs(vector<int>& nums, vector<int>& freq) {
        unordered_map<int,ll>mp;
        priority_queue<pair<ll,int>>pq;
        int n = nums.size();

        vector<ll>ans;

        for(int i=0;i<n;i++){
            if(mp.find(nums[i])==mp.end()){
                mp[nums[i]] = freq[i];
                pq.push({freq[i],nums[i]});
            }
            else{
                mp[nums[i]]+=freq[i];
                pq.push({mp[nums[i]],nums[i]});
            }

            int element = pq.top().second;

            while(!pq.empty() && mp[pq.top().second]!=pq.top().first){
                pq.pop();
            }

            ans.push_back(pq.top().first);
        }

        return ans;
    }
};