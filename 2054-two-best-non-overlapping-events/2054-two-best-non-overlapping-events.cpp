class Solution {
public:
    vector<vector<int>>dp;

    int binarySearch(vector<vector<int>>& events, int start, int &target){
        int end=events.size()-1;
        int ans = end+1;
        while(start<=end){
            int mid = start+(end-start)/2;

            if(events[mid][0]>target){
                ans = mid;
                end = mid-1;
            }
            else start=mid+1;
        }

        return ans;
    }

    int find(int idx, int total, vector<vector<int>>& events){

        if(idx==events.size() || total==0) return 0;

        if(dp[idx][total]!=-1) return dp[idx][total];

        //skip it
        int not_take = find(idx+1,total,events);
        //take it
        int next_idx = binarySearch(events,idx+1,events[idx][1]);
        int take = events[idx][2] + find(next_idx,total-1,events);

        return dp[idx][total] = max(not_take,take);
    }

    int maxTwoEvents(vector<vector<int>>& events) {
        int n = events.size();
        dp.assign(n,vector<int>(3,-1));

        sort(events.begin(),events.end());

        return find(0,2,events);
    }
};