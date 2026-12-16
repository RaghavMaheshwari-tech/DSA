class Solution {
public:
    int compareVersion(string version1, string version2) {
        int first=0,sec=0,n=version1.size(),m=version2.size();

        while(first<n || sec<m){
            string temp1;
            while(first<n && version1[first]!='.'){
                temp1.push_back(version1[first]);
                first++;
            }
            if(version1[first]=='.') first++;

            int val1 = (temp1.size()>0)? stoi(temp1):0;

            string temp2;
            while(sec<m && version2[sec]!='.'){
                temp2.push_back(version2[sec]);
                sec++;
            }
            if(version2[sec]=='.') sec++;

            int val2 = (temp2.size()>0)? stoi(temp2):0;

            if(val1>val2) return 1;
            else if(val1<val2) return -1;
        }

        return 0;
    }
};