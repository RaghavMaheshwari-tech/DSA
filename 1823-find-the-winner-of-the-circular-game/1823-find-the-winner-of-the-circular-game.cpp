class Solution {
public:
    int josephus(int n, int k){
        if(n==1) return 0;//i cant return 1 bcoz in math modulo works on 0-based indexing 0 to n-1;
        return (josephus(n-1,k)+k)%n;
    }

    int findTheWinner(int n, int k) {
        return josephus(n,k)+1;
    }
};