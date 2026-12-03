class Solution {
public:
    vector< int > parent;
    int find(int x, vector< int > &parent){
        if(x == parent[x]) return x;
        return parent[x] = find(parent[x], parent);
    }

    void merge(int a, int b, vector< int > &parent){
        int parentOfA = find(a, parent);
        int parentOfB = find(b, parent);
        if (parentOfA != parentOfB) {
    parent[parentOfB] = parentOfA;
}
        //parent[parentOfB] = parentOfA;
    }
                    
    unordered_map< string, int >parentCopy;

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        parentCopy.clear();
        int sz = accounts.size();
        vector<vector<string>>sol;
        if(sz == 0) return sol;
        parent.resize(sz, 0);
        for(int i=0;i<sz;i++) parent[i] = i;
        for(int i=0;i<sz;i++){
            vector< string > entry = accounts[i];
            string person = entry[0];
            int entrySz = entry.size();
            for(int j=1;j<entrySz;j++){
                string emailcopy = entry[j];
                if(parentCopy.find(emailcopy) == parentCopy.end()){
                    parentCopy[emailcopy] = i;
                }else{
                    // noe we need to merge the groups
                    //int parentfound = find(parentCopy[emailcopy], parent);
                    merge(i, parentCopy[emailcopy], parent);
                    //break;
                }
            }
        }
        unordered_map< int, int> M;
        unordered_map< int, int> vis;
        vector<vector<string>> ans;
        for(int  i=0;i<sz;i++){
            int index = i;
            int x = find(index, parent);
            if (vis[x] == 0) {
    vis[x] = 1;

    set<string> T;
    int FL = 1;
    string name;
    vector<string> P;

    for (auto& p : accounts[i]) {
        if (FL) {
            FL = 0;
            name = p;
            P.push_back(name);
            continue;
        }

        T.insert(p);
    }

    for (auto& email : T) {
        P.push_back(email);
    }

    ans.push_back(P);
    M[x] = ans.size() - 1;
}else{
                // int index = M[x];
                vector< string > T = ans[M[x]];
                string name = T[0];
                set< string > PPP;
                int SZ = T.size();
                for(int y=1;y<SZ;y++){
                    PPP.insert(T[y]);
                }
                int FL = 1;
                for(auto &p: accounts[i]){
                    if(FL==1){
                        FL=0;
                        continue;
                    }
                     PPP.insert(p);
                }
                T.clear();
                T.push_back(name);
                for(auto &ll: PPP ){
                    T.push_back(ll);
                }


                ans[M[x]]= T;
                // for(int j=1;j<accounts[x][j].size();j++){
                //     T.insert(accounts[x][j]);
                // }
                // ans.push_back(T);
            }
        }
       
        return ans;


    }
};