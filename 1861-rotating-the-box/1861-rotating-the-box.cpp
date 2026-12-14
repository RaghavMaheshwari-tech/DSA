class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& boxGrid) {
        int n = boxGrid.size();
        int m = boxGrid[0].size();

        vector<vector<char>>ans(m,vector<char>(n));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                ans[j][n-i-1] = boxGrid[i][j];
            }
        }

    
        for(int j=0;j<n;j++){
            int pos=m-1;

            for(int i=m-1;i>=0;i--){

                if(ans[i][j]=='.') continue;
                else if(ans[i][j]=='#'){
                    swap(ans[pos][j],ans[i][j]);
                    pos--;
                }

                else{
                    pos=i-1;
                }
                
            }
        }

        return ans;
    }
};