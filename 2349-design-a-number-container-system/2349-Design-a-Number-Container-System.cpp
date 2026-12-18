class NumberContainers {
public:
   unordered_map<int,int> idx_to_num;
   unordered_map<int,set<int>> number_to_idx;
    NumberContainers() {
        
    }
    
    void change(int index, int number) {
        if(idx_to_num.count(index)){
           int old=idx_to_num[index];
           number_to_idx[old].erase(index);//idx asigned to some num
        }
        idx_to_num[index]=number;
        number_to_idx[number].insert(index);
    }
    
    int find(int number) {
        if(number_to_idx[number].empty()){
            return -1;
        }
        return *number_to_idx[number].begin();
        
    }
};

/**
 * Your NumberContainers object will be instantiated and called as such:
 * NumberContainers* obj = new NumberContainers();
 * obj->change(index,number);
 * int param_2 = obj->find(number);
 */