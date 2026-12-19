class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp;

        for(string st:words){
            temp+=st;
            if(temp==s) return 1;
            if(temp.size()>s.size()) return 0;
        }

        return 0;
    }
};