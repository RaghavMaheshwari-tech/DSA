class Solution {
public:
    int ans=0;

    void find(int i, int sz,vector<string>& arr, vector<bool>& visited){
        if(i==arr.size()){
            ans = max(ans,sz);
            return;
        }

        //skip
        find(i+1,sz,arr, visited);

        //take it
        bool ok =1;
        for(int j=0;j<arr[i].size();j++){
            if(visited[arr[i][j]-'a']){
                ok=0;
                break;
            }
        }

        if(!ok) find(i+1,sz,arr,visited);
        else{
            for(int j=0;j<arr[i].size();j++){
                visited[arr[i][j]-'a']=1;
            }
            find(i+1,sz+arr[i].size(),arr,visited);
            for(int j=0;j<arr[i].size();j++){
                visited[arr[i][j]-'a']=0;
            }
        }
    }

    int maxLength(vector<string>& arr) {
        vector<bool>visited(26,0);

        vector<string>temp;

        for(int i=0;i<arr.size();i++){
            vector<bool>seen(26,0);
            bool ok =1;
            string word = arr[i];

            for(int j=0;j<word.size();j++){
                if(seen[arr[i][j]-'a']){
                    ok=0;
                    break;
                }

                seen[arr[i][j]-'a']=1;
            }

            if(ok) temp.push_back(word);
        }

        find(0,0,temp,visited);

        return ans;

    }
};