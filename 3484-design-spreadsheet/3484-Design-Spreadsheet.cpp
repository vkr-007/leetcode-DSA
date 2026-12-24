class Spreadsheet {
public:
    unordered_map<string,int> mp;

    Spreadsheet(int rows) {
        
    }
    
    void setCell(string cell, int value) {
        mp[cell]=value;
    }
    
    void resetCell(string cell) {
        mp[cell]=0;
    }
    
    int getValue(string formula) {
        formula=formula.substr(1);
        int pos= formula.find('+');
        string a = formula.substr(0, pos);
        string b = formula.substr(pos + 1);
        int x,y;
        if(isdigit(a[0])){
             x=stoi(a);
        }else{
            x=mp[a];
        }
        
         if(isdigit(b[0])){
             y=stoi(b);
        }else{
            y=mp[b];
        }
      return x+y;
    }
};

/**
 * Your Spreadsheet object will be instantiated and called as such:
 * Spreadsheet* obj = new Spreadsheet(rows);
 * obj->setCell(cell,value);
 * obj->resetCell(cell);
 * int param_3 = obj->getValue(formula);
 */