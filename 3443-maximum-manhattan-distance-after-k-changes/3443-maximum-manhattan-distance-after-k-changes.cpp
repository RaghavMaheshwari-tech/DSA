class Solution {
public:
    int maxDistance(string st, int k) {
        
        int n=0,s=0,e=0,w=0;
        int m = st.size();
        int ans = 0;

        for(int i=0;i<m;i++){
            if(st[i]=='N') n++;
            else if(st[i]=='S') s++;
            else if(st[i]=='E') e++;
            else w++;

            int dis = abs(n-s)+abs(e-w);

            int steps = i+1;
            int extra = steps-dis;
            int add=0;

            if(extra!=0){
                add = min(2*k , extra);
            }
            ans = max(ans,dis+add);
        }

        return ans;
    }
};