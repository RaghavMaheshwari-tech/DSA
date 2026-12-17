class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.size();

        vector<int>arr;

        for(int i=0;i<n;i++){
            if(boxes[i]=='1') arr.push_back(i);
        }

        vector<int>ans(n);

        for(int i=0;i<n;i++){
            int cnt = 0;
            for(int j=0;j<arr.size();j++){
                cnt += abs(i-arr[j]);
            }

            ans[i] = cnt;
        }

        return ans;
    }
};