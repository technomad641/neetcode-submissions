class Solution {
public:
    bool isSameSign(int lastval, int newVal){
        return lastval > 0 && newVal < 0;
    }
    vector<int> asteroidCollision(vector<int>& asteroids) {
        deque< int > Q;
        int sz = asteroids.size();
        vector<int> ans;
        for(int i=0;i<sz;i++){
            if(Q.empty()) Q.push_back(asteroids[i]);
            else{
                int survives = true;
                if(isSameSign(Q.back() , asteroids[i])){ // now colision will happen
                    while(!Q.empty() && isSameSign(Q.back() , asteroids[i])){
                        int K = Q.back();
                        if(isSameSign(K,asteroids[i]) && abs(K)== abs(asteroids[i])) {
                            Q.pop_back(); //same value [5,5, -5] -> only [5]
                           // FL=1;
                            survives = false;
                            break;
                        }
                        // [5,7,8,-9]
                        if(isSameSign(K, asteroids[i]) && abs(K)< abs(asteroids[i])){
                              Q.pop_back(); // bigger value and explore more
                              //Q.push_back(asteroids[i]);
                              //FL =1;
                             // break;
                        }
                        // new value is small like 5 -2 so we wont do anything here and jkust break;
                        else{
                             survives = false; break;
                        }
                    }
                    if(survives) Q.push_back(asteroids[i]);

                } else Q.push_back(asteroids[i]);
            }
                
        }
        while(!Q.empty()){
            ans.push_back(Q.front()); Q.pop_front();
        }
        return ans;
    }
};