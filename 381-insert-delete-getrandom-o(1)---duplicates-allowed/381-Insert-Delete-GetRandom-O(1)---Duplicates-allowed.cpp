class RandomizedCollection {
public:
    vector<int> v;
    unordered_map<int,unordered_set<int>> mp;
    RandomizedCollection() {
        
    }
    
    bool insert(int val) {
        bool ans = !mp.count(val);

        v.push_back(val);
        mp[val].insert(v.size()-1);

        return ans;
    }
    
    bool remove(int val) {
        if(!mp.count(val)) return false;
        int idx=*mp[val].begin();
        int last= v.back();
        mp[val].erase(idx);
        v[idx]=last;
        mp[last].erase(v.size()-1);
        if(idx<v.size()-1){
            mp[last].insert(idx);
        }
        v.pop_back();
        if(mp[val].empty()){
            mp.erase(val);
        }
        return true;
    }
    
    int getRandom() {
        return v[rand()%v.size()];
    }
};

/**
 * Your RandomizedCollection object will be instantiated and called as such:
 * RandomizedCollection* obj = new RandomizedCollection();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */