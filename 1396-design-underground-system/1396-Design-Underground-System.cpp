class UndergroundSystem {
public:
     unordered_map<int,pair<string,int>> checkin;
     unordered_map<string,pair<long long,int>> mp;// route total time,no of trip
    UndergroundSystem() {
        
    }
    
    void checkIn(int id, string stationName, int t) {
        checkin[id]={stationName,t};
    }
    
    void checkOut(int id, string stationName, int t) {
        string start= checkin[id].first;
        int s_time=checkin[id].second;
        int time= t-s_time;
        string r= start+"-"+stationName;
        mp[r].first+=time;
        mp[r].second++;
    }
    
    double getAverageTime(string startStation, string endStation) {
        string r= startStation+"-"+endStation;
        return (double)mp[r].first/mp[r].second;
    }
};

/**
 * Your UndergroundSystem object will be instantiated and called as such:
 * UndergroundSystem* obj = new UndergroundSystem();
 * obj->checkIn(id,stationName,t);
 * obj->checkOut(id,stationName,t);
 * double param_3 = obj->getAverageTime(startStation,endStation);
 */