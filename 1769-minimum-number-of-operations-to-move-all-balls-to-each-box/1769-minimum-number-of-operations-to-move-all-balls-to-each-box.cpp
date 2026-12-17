class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.size();
        vector<pair<int,int>>prefix(n);//kitne mere ya mere se phele : 1 aye, ka sum
        vector<pair<int,int>>suffix(n);//kitne mere ya mere se bad : 1 aye, ka sum

        if(boxes[0]=='1') prefix[0] = {1,0};
        else prefix[0] = {0,0};

        for(int i=1;i<n;i++){
            if(boxes[i]=='1'){
                prefix[i] = {prefix[i-1].first+1,prefix[i-1].second+i};
            }
            else prefix[i] = prefix[i-1];
        }

        if(boxes[n-1]=='1') suffix[n-1] = {1,n-1};
        else suffix[n-1] = {0,0};

        for(int i=n-2;i>=0;i--){
            if(boxes[i]=='1'){
                suffix[i] = {suffix[i+1].first+1,suffix[i+1].second+i};
            }
            else suffix[i] = suffix[i+1];
        }

        vector<int>ans(n);

        for(int i=0;i<n;i++){
            auto &[cnt1,sum1] = prefix[i];
            auto &[cnt2,sum2] = suffix[i];

            ans[i] = abs(sum1-i*cnt1) + abs(sum2-i*cnt2);
        }

        return ans ;
    }
};