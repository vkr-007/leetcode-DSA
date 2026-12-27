class FreqStack {
public:
    unordered_map<int,int> freq;
    unordered_map<int,vector<int>> st;
    int maxf=0;

    FreqStack() {
        
    }
    
    void push(int val) {
     freq[val]++;
     int f=freq[val];
     maxf=max(maxf,f);
     st[f].push_back(val);  
    }
    
    int pop() {
        int val=st[maxf].back();
        st[maxf].pop_back();
        freq[val]--;
        if(st[maxf].empty()){
            maxf--;
        }
        return val;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */