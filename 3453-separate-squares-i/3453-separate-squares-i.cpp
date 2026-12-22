class Solution {
public:

    static bool comp(vector<int>&a , vector<int> &b){
        return a[1]<b[1];
    }

    bool find(double final_y, double total_area, vector<vector<int>>& squares){

        double area = 0;

        for(int i=0;i<squares.size();i++){
            int y = squares[i][1];
            int len = squares[i][2];

            if(y>=final_y) break;

            double y_len = ((double)y+len>=final_y)? final_y-y:(double)len;

            area += 1LL*len*y_len;
        }

        if(area*2>=total_area) return 1;
        else return 0;
    }

    double separateSquares(vector<vector<int>>& squares) {
        int n = squares.size();
        sort(squares.begin(),squares.end(), comp);

        double start=squares[0][1];
        double end=(double)squares[0][1]+squares[0][2];
        double total_area=0;
        double ans =end;

        for(int i=1;i<n;i++){
            start = min(start,(double)squares[i][1]);
            end = max(end,(double)squares[i][1]+squares[i][2]);
        }

        for(int i=0;i<n;i++) total_area+=1LL*squares[i][2]*squares[i][2];

        while(end-start>0.00001){
            double mid = start+(end-start)/2;

            if(find(mid,total_area,squares)){
                ans = mid;
                end=mid;
            }
            else start=mid;
        }

        return ans;
    }
};