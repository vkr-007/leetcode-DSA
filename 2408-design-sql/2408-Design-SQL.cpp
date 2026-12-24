class SQL {
public:
    unordered_map<string, vector<vector<string>>> mp;
    unordered_map<string, int> col;

    SQL(vector<string>& names, vector<int>& columns) {
        for (int i = 0; i < names.size(); i++) {
            mp[names[i]] = {};
            col[names[i]] = columns[i];
        }
    }

    bool ins(string name, vector<string> row) {
        if (row.size() != col[name]) return false;

        mp[name].push_back(row);
        return true;
    }

    void rmv(string name, int rowId) {
        if (rowId <= 0 || rowId > mp[name].size()) return;

        mp[name][rowId - 1].clear();
    }

    string sel(string name, int rowId, int columnId) {
        if (rowId <= 0 || rowId > mp[name].size()) return "<null>";

        if (mp[name][rowId - 1].empty()) return "<null>";

        if (columnId <= 0 || columnId > mp[name][rowId - 1].size())
            return "<null>";

        return mp[name][rowId - 1][columnId - 1];
    }

    vector<string> exp(string name) {
        vector<string> ans;

        for (int i = 0; i < mp[name].size(); i++) {
            auto x = mp[name][i];

            if (x.empty()) continue;

            string temp = to_string(i + 1) + ",";

            for (int j = 0; j < x.size(); j++) {
                temp += x[j];

                if (j != x.size() - 1) {
                    temp += ",";
                }
            }

            ans.push_back(temp);
        }

        return ans;
    }
};

/**
 * Your SQL object will be instantiated and called as such:
 * SQL* obj = new SQL(names, columns);
 * bool param_1 = obj->ins(name,row);
 * obj->rmv(name,rowId);
 * string param_3 = obj->sel(name,rowId,columnId);
 * vector<string> param_4 = obj->exp(name);
 */