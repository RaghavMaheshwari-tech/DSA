class Solution {
public:
    vector<vector<int>>arr;

    void find_permutation(vector<bool>&visited, vector<int> &temp, vector<int>&strength){
        if(temp.size()==strength.size()){
            arr.push_back(temp);
            return ;
        }

        for(int i=0;i<strength.size();i++){
            if(visited[i]) continue; 

            if(i>0 && strength[i]==strength[i-1] && !visited[i-1]) continue;

            //take it
            temp.push_back(strength[i]);
            visited[i]=1;
            find_permutation(visited,temp,strength);
            temp.pop_back();
            visited[i]=0;
        }
    }
    int findMinimumTime(vector<int>& strength, int k) {
        int n = strength.size();
        sort(strength.begin(),strength.end());
        vector<bool>visited(n,0);
        vector<int>temp;
        find_permutation(visited,temp,strength);
        int ans = INT_MAX;

        for(int i=0;i<arr.size();i++){
            int time=0;
            int x=1;

            for(int j=0;j<arr[i].size();j++){
                time+= (arr[i][j]+x-1)/x;
                x+=k;
            }

            ans = min(ans,time);

        }

        return ans;
    }
};