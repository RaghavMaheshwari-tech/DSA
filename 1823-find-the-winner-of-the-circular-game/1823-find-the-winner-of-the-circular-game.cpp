class Solution {
public:
    int findTheWinner(int n, int k) {
        queue<int>q;
        for(int i=1;i<=n;i++) q.push(i);

        while(q.size()>1){

            int x = k%q.size();
            if(x==0) x= q.size();

            while(--x){
                q.push(q.front());
                q.pop();
            }
            q.pop();
        }

        return q.front();

    }
};