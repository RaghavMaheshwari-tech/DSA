class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& classes, int extraStudents) {
        int n = classes.size();
        priority_queue<pair<double,int>>pq;

        for(int i=0;i<n;i++){
            double delta = double(classes[i][0]+1)/(classes[i][1]+1)-double(classes[i][0])/(classes[i][1]);
            pq.push({delta,i});
        }

        extraStudents--;

        while(extraStudents--){
            auto [delta, idx] = pq.top();
            pq.pop();

            classes[idx][0]+=1;
            classes[idx][1]+=1;

            double delta1 = double(classes[idx][0]+1)/(classes[idx][1]+1)-double(classes[idx][0])/(classes[idx][1]);
            pq.push({delta1,idx});
        }

        auto [delta, idx] = pq.top();
        pq.pop();
        classes[idx][0]+=1;
        classes[idx][1]+=1;

        double total=0;

        for(int i=0;i<n;i++) total+=(double(classes[i][0])/(classes[i][1]));

        return total/n;

        
    }
};