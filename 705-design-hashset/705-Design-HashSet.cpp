class MyHashSet {
public:
    vector<vector<int>> mp;
    MyHashSet() { mp.resize(1000); }

    void add(int key) {
        int idx = key % 1000;
        for (auto x : mp[idx]) {
            if (x == key) {
                return;
            }
        }
        mp[idx].push_back(key);
    }

    void remove(int key) {
        int idx = key % 1000;

        for (auto it = mp[idx].begin(); it != mp[idx].end(); it++) {
            if (*it == key) {
                mp[idx].erase(it);
                return;
            }
        }
    }

    bool contains(int key) {
        int idx = key % 1000;

        for (auto x : mp[idx]) {
            if (x == key)
                return true;
        }

        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */