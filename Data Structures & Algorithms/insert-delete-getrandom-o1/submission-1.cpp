class RandomizedSet {
public:
    vector< int> v;
    map< int, int > m;
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        if(m.find(val)!= m.end()) return false;
        v.push_back(val);
        m[val]= v.size()-1;
        return true;
    }
    
    bool remove(int val) {
        if(m.find(val)== m.end()) return false;
        int pos = m[val];
        m[v.back()] = pos;
        v[pos] = v.back();
        v.pop_back();
        m.erase(val);
        return true;
    }
    
    int getRandom() {
        int sz = v.size();
        int randIndea = rand()%sz ;
        return v[randIndea];
    }
};
