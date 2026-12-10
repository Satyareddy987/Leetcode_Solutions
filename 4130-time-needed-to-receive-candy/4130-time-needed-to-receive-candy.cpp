class Solution {
public:
    int candyDistribution(int na, int nc) {
        nc++;
        int cnt = 0;
        while(nc>0){
            if(na>=4 && nc>=8){
                na-=4;
                nc-=8;
            }
            else if(nc>8){
                int a = 4-na;
                na = 0;
                nc-=(8+a);
            }
            else if(na>4){
                int a = 8-nc;
                nc = 0;
                na-=(4+a);
            }
            else{
                nc = 0;
                na = 0;
            }
            cnt++;
        }
        return (cnt-1)*5;
    }
};