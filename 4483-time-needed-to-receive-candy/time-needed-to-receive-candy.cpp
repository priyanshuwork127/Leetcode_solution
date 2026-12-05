class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int i=0;
        int t=0;
        int c=numChildren+1;
        while(i<c){
            int left=0;
            if(numAdults>4){
                numAdults-=4;
            }
            else{
                left=4-numAdults;
                numAdults=0;
            }
            int cand=8+left;
            if(c-i>cand){
                i+=cand;
            }
            else{
                return t;
            }
            t+=5;
        }
        return t;
    }
};