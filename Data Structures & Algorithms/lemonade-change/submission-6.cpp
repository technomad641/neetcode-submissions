class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int change =0;
        int sz = bills.size();
        //if(sz<2) return false;
        map< int , int > mm;
        for(int i=0;i<sz;i++){
            int cust = bills[i];
            // if( i==0) {
            //     mm[cust]++;
            //     cust-=5;
            // }
            //else{
             //   if(mm.find(5)== mm.end()) return false;
                mm[cust]++;
                cust-=5;
                if(cust == 5){
                    if(mm[5]>0){
                        mm[5]--;
                    }else return false;
                }
                if(cust == 10){
                    if(mm.find(10)!= mm.end()){
                        mm[10]--;
                        continue;
                    }
                    if(mm[5]>=2){
                        mm[5]-=2;
                        continue;
                    }
                    return false;

                }else if(cust == 15){
                    if(mm[10]>0 && mm[5]>0){
                        mm[10]--;
                        mm[5]--;
                        continue;
                    }
                    if(mm[5]>=3){
                        mm[5]-=3;
                        continue;
                    }
                    return false;
                }
          //  }

        }
        return true;
    }
};