class Solution {
public:
    typedef long long ll;
    vector<ll>bit_count;
    
    void find(ll num){

        if(num==0) return;

        if(num==1){
            bit_count[0]+=1;
            return;
        }

        if(num==2){
            bit_count[0]+=1;
            bit_count[1]+=1;
            return;
        }

        ll bitLen = log2(num);
        ll nearPower2 = (1ll<<bitLen); //pow(2,bitLen);
        bit_count[bitLen] += (num-nearPower2+1);

        for(ll i=0 ;i<bitLen;i++){
            bit_count[i] += nearPower2/2;
        }

        num = num-nearPower2;
        find(num);
    }

    long long findMaximumNumber(long long k, int x) {
        
        ll start=1,end=1e15;
        ll ans = 0;

        while(start<=end){
            ll mid = start+(end-start)/2;
            
            bit_count.assign(65,0);
            find(mid);

            ll val = 0;

            for(int i=0;i<log2(mid)+1;i++){
                if((i+1)%x==0){
                    val+=bit_count[i];
                }
            }

            if(val<=k){
                ans=mid;
                start=mid+1;
            }
            else end = mid-1;
        }

        return ans;
    }
};