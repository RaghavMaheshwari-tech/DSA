class Solution {
public:
    vector<int>lps;

    void making(string part){
        int start=0,end=1;

        while(end<part.size()){
            if(part[start]==part[end]){
                lps[end] = start+1;
                start++,end++;
            }
            else if(start==0){
                lps[end] = 0;
                end++;
            }
            else{
                start=lps[start-1];
            }
        }
        
    }
    string removeOccurrences(string s, string part) {
        lps.assign(part.size(),0);
        making(part);

        int n = s.size();
        string ans;
        int j = 0;

        vector<int>arr;

        for(auto c:s){
            ans.push_back(c);

            while(j>0 && part[j]!=c){
                j=lps[j-1];
            }
            if(part[j]==c) j++;

            arr.push_back(j);

            if(j==part.size()){
                ans.erase(ans.size()-j,ans.size());
                arr.resize(arr.size()-j);
                j=arr.empty()? 0:arr.back();
            }
        }

        return ans;
    }
};