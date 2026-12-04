class Solution {
public:
    int sum(int n){
        int sum=0;
        while(n>0){
            sum+=n%10;
            n/=10;
        }
        return sum;
    }
    int largestInteger(int n, int s) {
        if(s==0) return 0;
        if(n==1){
            for(int i=9;i>=0;i--){
                if(sum(i)==s){
                    return i;
                }
            }
        }
        if(n==2){
            for(int i=99;i>=10;i--){
                if(sum(i)==s){
                    return i;
                }
            }
        }
        if(n==3){
            for(int i=999;i>=100;i--){
                if(sum(i)==s){
                    return i;
                }
            }
        }
        if(n==4){
            for(int i=9999;i>=1000;i--){
                if(sum(i)==s){
                    return i;
                }
            }
        }
        if(n==5){
            for(int i=99999;i>=10000;i--){
                if(sum(i)==s){
                    return i;
                }
            }
        }
        return -1;
    }
};