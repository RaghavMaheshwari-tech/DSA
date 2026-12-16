class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();
        vector<long long>temp(n,0);

        temp[0] = (grumpy[0]==0)? customers[0]:0;

        for(int i=1;i<n;i++){
            if(grumpy[i]==0){
                temp[i] = customers[i]+temp[i-1];
            }
            else temp[i] = temp[i-1];
        }

        int val =0;
        for(int i=0;i<minutes;i++) {
            val+=customers[i];
        }

        int ans = val + temp[n-1]-temp[minutes-1];

        for(int i=minutes;i<n;i++){
            val-=customers[i-minutes];
            val+=customers[i];

            int temp2 = temp[i-minutes]+val+temp[n-1]-temp[i];
            
            ans = max(ans,temp2);
        }

        return ans ;
    }
};