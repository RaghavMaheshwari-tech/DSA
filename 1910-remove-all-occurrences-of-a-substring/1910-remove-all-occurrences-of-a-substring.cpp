class Solution {
public:
    string removeOccurrences(string s, string part) {
        int n = s.size();
        string ans;

        for(auto c:s){
            ans.push_back(c);


            if(ans.size()>=part.size() && ans.substr(ans.size()-part.size()) == part){
                ans.erase(ans.size()-part.size(),ans.size());
            }
        }

        return ans;
    }
};