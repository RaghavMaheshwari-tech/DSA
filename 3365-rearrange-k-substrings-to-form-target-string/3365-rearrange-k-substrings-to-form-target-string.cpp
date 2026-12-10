class Solution {
public:
    bool isPossibleToRearrange(string s, string t, int k) {
        unordered_map<string,int>mp;
        int n =s.size();
        if(n%k!=0) return 0;

        int x = n/k;

        for(int i=0;i<n;i+=x){
            mp[s.substr(i,x)]++;
        }

        for(int i=0;i<n;i+=x){
            string local = t.substr(i,x);

            if(mp.find(local)==mp.end() || mp[local]==0) return 0;
            else mp[local]--;
        }

        return 1;
    }
};