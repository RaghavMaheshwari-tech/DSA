class Solution {
public:
    //this question is done by dsu, rank by size..
    int ultimateparent(int x,vector<int>&parent){
        if(parent[x]==x) return x;
        return parent[x] = ultimateparent(parent[x],parent);
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        vector<int>parent(n),rank(n,0);
        for(int i=0;i<n;i++) parent[i]=i;

        for(int i=0;i<pairs.size();i++){
            int a=pairs[i][0];
            int b=pairs[i][1];

            int s=ultimateparent(a,parent);
            int q=ultimateparent(b,parent);

            if(s==q) continue;
            else{
                if(rank[s]>rank[q]){
                    parent[q]=s;
                }
                else if(rank[q]>rank[s]){
                    parent[s]=q;
                }
                else{
                    parent[q]=s;
                    rank[s]++;
                }
            }
        }

        map<int, priority_queue<int, vector<int>, greater<int>> >mp;

        for(int i=0;i<n;i++){
            mp[ultimateparent(i,parent)].push(s[i]-'a');
        }

        string ans;

        for(int i=0;i<n;i++){
            int x = parent[i];
            char c = mp[x].top()+'a';
            mp[x].pop();
            ans.push_back(c);
        }

        return ans;

        
    }
};