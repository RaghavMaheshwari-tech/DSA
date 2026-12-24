class Solution {
public:
    long long findScore(vector<int>& nums) {
        int n = nums.size();
        
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        vector<bool>visited(n,0);

        for(int i=0;i<n;i++) pq.push({nums[i],i});

        long long ans=0;

        while(!pq.empty()){
            int idx = pq.top().second;
            int val = pq.top().first;

            if(!visited[idx]) {
                ans+=val;
                visited[idx]=1;
                if(idx-1>=0 && !visited[idx-1]) visited[idx-1]=1;
                if(idx+1<n && !visited[idx+1]) visited[idx+1]=1;
            }

            pq.pop();
        }

        return ans;
    }
};