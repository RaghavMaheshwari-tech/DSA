class Solution {
public:
    long long M = 1e9+7;
    int countHomogenous(string s) {
        int n = s.size();

        int start=0,end=0;
        long long ans = 0;

        while(end<n){

            while(s[start]==s[end]) end++;

            long long cnt = end-start;

            ans = (ans + ((cnt*(cnt+1))/2)%M)%M;


            start=end;
        }

        long long cnt = end-start;

        ans = (ans + ((cnt*(cnt+1))/2)%M)%M;

        return ans;
    }
};