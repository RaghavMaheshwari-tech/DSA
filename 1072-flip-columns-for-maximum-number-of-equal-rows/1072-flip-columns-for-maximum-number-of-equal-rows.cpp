class Solution {
public:
    int maxEqualRowsAfterFlips(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        unordered_map<string,int>mp;
        int ans=0;

        for(int i=0;i<n;i++){

            int x=matrix[i][0];
            string temp;

            for(int j=0;j<m;j++){
                if(matrix[i][j]==x) temp.push_back('S');
                else temp.push_back('C');
            }

            mp[temp]++;

            ans=max(ans,mp[temp]);
        }

        return ans;
    }
};