class FreqStack {
public:
    list< int > L;
    unordered_map< int, int > m;
    FreqStack() {
        
    }
    
    void push(int val) {
        L.push_back(val);
        m[val]++;
    }
    bool checkMax(int x) {
    int max_freq = 0;
    for (auto &p : m) max_freq = max(max_freq, p.second);
    return m[x] == max_freq;
}
    int pop() {
        auto it = L.end();
        --it;
        while(it != L.begin()){
            int val = *it;
            if(checkMax(val)){
                m[val]--;
                if(m[val]==0) m.erase(val);
                L.erase(it);
                return val;
            }
            it--;
        }

        if(checkMax(*L.begin())){
            int val = *L.begin();
            m[val]--;
            //if(]==0) m.erase(*L.begin());
            L.erase(L.begin());
            return val;
        }
        return -1;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */