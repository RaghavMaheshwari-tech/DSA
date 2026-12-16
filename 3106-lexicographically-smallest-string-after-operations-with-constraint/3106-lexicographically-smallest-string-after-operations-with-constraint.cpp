class Solution {
public:
    string getSmallestString(string s, int k) {
        if(k==0) return s;

        int n = s.size();
        string temp;

        for(int i=0;i<n;i++){
            if(k==0) {
                temp.push_back(s[i]);
                continue;
            }
            int x = 26-(s[i]-'a');
            int y = 26-x;

            int mini = (x<=y)? x:y;

            if(mini<=k){
                temp.push_back('a');
                k-=mini;
            }
            else{
                temp.push_back(s[i]-k);
                k=0;
            }
        }

        return temp;
    }
};