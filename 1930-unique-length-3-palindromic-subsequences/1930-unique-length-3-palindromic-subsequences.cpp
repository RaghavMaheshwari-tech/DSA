class Solution {
public:
    int countPalindromicSubsequence(string s) {
        int n = s.size();
        vector<int>prefix(26,INT_MAX),suffix(26,INT_MIN);
        int ans =0;

        for(int i=0;i<n;i++){
            int x = s[i]-'a';
            prefix[x] = min(prefix[x],i);
            suffix[x] = max(suffix[x],i);
        }

        for(int i=0;i<26;i++){
            if(prefix[i]!=INT_MAX && suffix[i]-prefix[i]>=2){
                
                unordered_set<char>st;
                for(int j=prefix[i]+1;j<suffix[i];j++){
                    st.insert(s[j]);
                }
                ans+=st.size();
            }
            
        }

        return ans;
    }
};