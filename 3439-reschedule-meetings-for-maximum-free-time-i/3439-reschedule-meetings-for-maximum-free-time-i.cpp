class Solution {
public:
    int maxFreeTime(int eventTime, int k, vector<int>& startTime, vector<int>& endTime) {
        int start=0;
        vector<int>temp;

        int n = startTime.size();
        for(int i=0;i<n;i++){
            temp.push_back(startTime[i]-start);
            start=endTime[i];
        }

        temp.push_back(eventTime-start);

        int val =0;

        for(int i=0;i<k;i++) val+=temp[i];

        int ans = 0;

        for(int i=k;i<=n;i++){
            val+=temp[i];
            ans = max(ans,val);
            val-=temp[i-k];
        }

        return ans;
    }
};