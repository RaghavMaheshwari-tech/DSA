class Solution {
public:
    bool canBeValid(string s, string locked) {
        if(s.size()%2!=0) return 0;
        int maxOpen=0,minOpen=0;

        for(int i=0;i<s.size();i++){
            if(locked[i]=='1'){
                if(s[i]=='('){
                    minOpen++;
                    maxOpen++;
                }
                else{
                    minOpen--;
                    maxOpen--;
                }
            }
            else{
                minOpen--;
                maxOpen++;
            }
            

            if(maxOpen<0) return 0;
            if(minOpen<0) minOpen=0;
        }

        return minOpen==0;
    }
};