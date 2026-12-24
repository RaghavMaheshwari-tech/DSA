class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();
        priority_queue<pair<int,int>>pq;
        vector<pair<int,int>>temp(n);

        for(int i=0;i<n;i++){
            temp[i] = {capital[i],profits[i]};
        }

        sort(temp.begin(),temp.end());

        int start=0;
        int ans = w;

        while(k--){

            while(start<n && w>=temp[start].first) {
                pq.push({temp[start].second,temp[start].first});
                start++;
            }

            if(!pq.empty()){
                ans+=pq.top().first;
                w = w+pq.top().first;
                pq.pop();
            }
            else return ans;
        } 

        return ans;  
    }
};