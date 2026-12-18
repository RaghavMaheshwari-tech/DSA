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
        string temp = s;
        lps.assign(part.size(),0);

        making(part);

        while(temp.find(part)!=string::npos){
            string new_temp;

            int start=0,end=0,first=0,last=0;

            while(first<part.size()){
                if(temp[end]==part[first]){
                    end++,first++;
                }
                else if(first==0){
                    end++;
                }
                else{
                    first=lps[first-1];
                }
            }


            new_temp = temp.substr(start,end-first)+ temp.substr(end,temp.size()-end);

            temp=new_temp;

        }

        return temp;
    }
};