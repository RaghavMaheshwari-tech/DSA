class Solution {
public:
    vector<int> assignElements(vector<int>& groups, vector<int>& elements) {
        int n = groups.size();
        int m = elements.size();
        int maxi = *max_element(groups.begin(),groups.end());
        vector<int>temp(maxi+1,-1);
        unordered_set<int>st;

        vector<int>ans(n,-1);

        for(int i=0;i<m;i++){
            if(st.find(elements[i])!=st.end()) continue;

            st.insert(elements[i]);
            int x = elements[i];

            while(x<=maxi){
                if(temp[x]==-1){
                    temp[x]=i;
                }
                x+=elements[i];
            }
        }

        for(int i=0;i<n;i++){
            ans[i] = temp[groups[i]];
        }

        return ans ;
    }
};