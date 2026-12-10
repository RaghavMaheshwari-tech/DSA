class UndergroundSystem {
public:
    map<int,pair<string,int>>checkIN_map;
    map<string,pair<int,int>>checkOUT_map;

    UndergroundSystem() {
        
    }
    
    void checkIn(int id, string stationName, int t) {
        checkIN_map[id] = {stationName, t}; 
    }
    
    void checkOut(int id, string stationName, int t) {
        auto [start,time] = checkIN_map[id];

        string route = start + "_" + stationName;
        int x = t-time;

        if(checkOUT_map.find(route)!=checkOUT_map.end()){
            checkOUT_map[route].first +=x;
            checkOUT_map[route].second++;
        } 
        else{
            checkOUT_map[route].first = x;
            checkOUT_map[route].second = 1;
        }
    }
    
    double getAverageTime(string startStation, string endStation) {
        string route = startStation+"_"+endStation;
        
        auto [total,count] = checkOUT_map[route];

        return (double)total/count;
    }
};

/**
 * Your UndergroundSystem object will be instantiated and called as such:
 * UndergroundSystem* obj = new UndergroundSystem();
 * obj->checkIn(id,stationName,t);
 * obj->checkOut(id,stationName,t);
 * double param_3 = obj->getAverageTime(startStation,endStation);
 */