// class Solution {
// public:
//     int cntx(int n,int x){
//         int cnt=0;
//         while(n>0){
//             int ld=n%10;
//             if(ld==x){
//                 cnt++;
//             }
//         }
//         return cnt;
//     }    
//     bool validDigit(int n, int x) {
//         string s=to_string(n);
//         string s2=to_string(x);
//         if(s[0]!=x && cntx(n,x)==1){
//             return true;
//         }
//         return false;
//     }
// };

class Solution {
public:
    // int cntx(int n,int x){
    //     int cnt=0;
    //     while(n>0){
    //         int ld=n%10;
    //         if(ld==x){
    //             cnt++;
    //         }
    //     }
    //     return cnt;
    // }
    bool validDigit(int n, int x) {
        
        string s=to_string(n);
        char t=x+'0';
        int cnt=0;
        for(int i=0;i<s.length();i++){
            if(s[i]==t){
                cnt++;
            }
        }
         if(cnt>=1 && s[0]!=t){
            return true;
        }
        
        
        
        return false;
    }
};