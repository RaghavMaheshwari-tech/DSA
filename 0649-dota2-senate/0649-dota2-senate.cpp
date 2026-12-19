class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int>q1,q2;
        int n = senate.size();

        for(int i=0;i<n;i++){
            if(senate[i]=='R') q1.push(i);
            else q2.push(i);
        }

        while(!q1.empty() && !q2.empty()){

            int r1 = q1.front();
            q1.pop();
            int d1 = q2.front();
            q2.pop();

            if(r1<d1) q1.push(r1+n);
            else q2.push(d1+n);
        }

        return (q1.size()>q2.size())? "Radiant":"Dire";
    }
};