class Solution {
public:
    int ds(int n){
        int sum=0;
        while(n>0){
            int ld=n%10;
            sum+=ld;
            n/=10;
        }
        return sum;
    }
     int dsqs(int n){
        int sum=0;
        while(n>0){
            int ld=n%10;
            sum+=ld*ld;
            n/=10;
        }
        return sum;
    }
    bool checkGoodInteger(int n) {
        int r1=ds(n);//sum
        int r2=dsqs(n);//sqsum
        if(r2-r1>=50){
            return true;
        }
        return false;
        
    }
};