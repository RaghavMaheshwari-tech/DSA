class Solution {
public:
    vector<int>ans;
    unordered_set<int>st;
    
    bool find(int idx, int n, vector<int> &temp){
        if(idx==temp.size()){
            ans=temp;
            return 1;
        }

        if (temp[idx] != 0) return find(idx + 1, n, temp);

        for(int i=n;i>=1;i--){

            if(st.find(i)!=st.end()) continue;
            if (i>1 && (idx+i>=temp.size() || temp[idx+i]!=0)) continue;

            st.insert(i);
            temp[idx]=i;
            if(i!=1) temp[idx+i] = i;
            if(find(idx+1,n,temp)) return 1; 
            st.erase(i);
            temp[idx]=0;
            if(i!=1) temp[idx+i] = 0;
        }

        return 0;
    }
    vector<int> constructDistancedSequence(int n) {
        
        int x = n*2-1;

        vector<int>temp(x,0);

        find(0,n,temp);

        return ans;


    }
};