class Solution {
public:
    bool isPalindrome(int x) {
        int temp=x;
        if(x<0){
            return false;
        }
        long rev=0;
        while(x!=0){
            int d=x%10;
            rev=rev*10+d;
            x/=10;
        }
        return (temp==rev);
    }
};

// class Solution {
// public:
//     bool isPalindrome(int x) {
//         int temp=x;
//         int s=1;
//         if(x<0){
//             s=s*(-1);
//         }
//         long rev=0;
//         while(x!=0){
//             int d=x%10;
//             rev=rev*10+d;
//             x/=10;
//         }
//         rev=rev*s;
//         return (temp==rev);
//     }
// };