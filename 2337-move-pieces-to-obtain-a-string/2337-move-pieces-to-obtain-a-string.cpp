class Solution {
public:
    bool canChange(string start, string target) {
        
        int i=0,j=0,n=start.size(),m=target.size();
        
        while(i<n || j<m){

            while(i<n && start[i]=='_') i++;
            while(j<m && target[j]=='_') j++;

            if(i==n && j==m) return 1;

            if((i<n && j<m && target[j]!=start[i]) || (i<n && j>=m) || (i>=n && j<m)) return 0;

            if((start[i]=='L' && i<j) || (start[i]=='R' && j<i)) return 0;

            i++,j++;
        }

        return 1;
    }
};