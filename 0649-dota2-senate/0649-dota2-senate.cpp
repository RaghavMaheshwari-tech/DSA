class Solution {
public:
    void removeSenator(string &senate, char ch, vector<bool>& removed, int idx){

        int x = (idx-1+senate.size())%senate.size();

        while(idx!=x){
            if(senate[idx]==ch && removed[idx]){
                removed[idx]=0;
                break;
            }

            idx = (idx+1)%senate.size();
        }
    }
    string predictPartyVictory(string senate) {
        int n = senate.size();
        vector<bool>removed(n,1);
        int r=0,d=0;

        for(char c : senate){
            if(c=='R') r++;
            else d++;
        }

        int i=0;
        while(r>0 && d>0){

            if(removed[i]){

                if(senate[i]=='R'){
                    removeSenator(senate,'D',removed, (i+1)%n);
                    d--;
                }
                else{
                    removeSenator(senate,'R', removed, (i+1)%n);
                    r--;
                }
            }

            i = (i+1)%n;

        }

        return (r>d)? "Radiant":"Dire";
    }
};