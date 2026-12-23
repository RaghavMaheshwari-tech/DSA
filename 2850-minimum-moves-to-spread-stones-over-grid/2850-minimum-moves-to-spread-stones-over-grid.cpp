class Solution {
public:
    int ans = 100;
    void find(int idx, int time, vector<pair<int,pair<int,int>>>& extra, vector<pair<int,int>>& zeroes){

        if(idx==zeroes.size()){
            ans = min(ans,time);
            return;
        }

            
        int a = zeroes[idx].first;
        int b = zeroes[idx].second;

        for(int j=0;j<extra.size();j++){
            if(extra[j].first==0) continue;

            extra[j].first--;
            find(idx+1,time+abs(a-extra[j].second.first)+abs(b-extra[j].second.second),extra,zeroes);
            extra[j].first++;
        }
    }
    int minimumMoves(vector<vector<int>>& grid) {
        vector<pair<int,pair<int,int>>>extra;//how much,row,col
        vector<pair<int,int>>zeroes;

        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(grid[i][j]>1) extra.push_back({grid[i][j]-1,{i,j}});
                else if(grid[i][j]==0) zeroes.push_back({i,j});
            }
        }

        find(0,0,extra,zeroes);

        return ans;
    }
};