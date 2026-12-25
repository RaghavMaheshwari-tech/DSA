class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& classes, int extraStudents) {
        int n = classes.size();
        vector<double>pass_ratio(n);

        for(int i=0;i<n;i++){
            pass_ratio[i] = double(classes[i][0])/classes[i][1];
        }

        priority_queue<pair<double,int>>pq;

        for(int i=0;i<n;i++){
            double delta = double(classes[i][0]+1)/(classes[i][1]+1)-pass_ratio[i];
            pq.push({delta,i});
        }

        extraStudents--;

        while(extraStudents--){
            auto [delta, idx] = pq.top();
            pass_ratio[idx] += delta;
            classes[idx][0]+=1;
            classes[idx][1]+=1;

            pq.pop();

            double delta1 = double(classes[idx][0]+1)/(classes[idx][1]+1)-pass_ratio[idx];
            pq.push({delta1,idx});
        }

        auto [delta, idx] = pq.top();
        pass_ratio[idx] += delta;
        classes[idx][0]+=1;
        classes[idx][1]+=1;

        double total=0;

        for(int i=0;i<n;i++) total+=pass_ratio[i];

        return total/n;

        
    }
};