class Solution {
public:
    int rev(int n){
        int rev=0;
        while(n>0){
            int ld=n%10;
            rev=rev*10+ld;
            n/=10;
        }
        return rev;
    }
    int mirrorDistance(int n) {
        int r=rev(n);
        return abs(n-r);
    }
};