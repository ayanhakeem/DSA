class Solution {
public:
    // void add(int n){
    //     unordered_set<int>set;
    //     while(n>0){
    //         int ld=n%10;
    //         set.insert(ld);
    //         n/=10;
    //     }
    // }
    bool isFascinating(int n) {
        // int n2=2*n;
        // int n3=3*n;
        // add(n);
        // add(n2);
        // add(n3);
        // for(int i=1;i<=9;i++){
        //     if(set.find(i)==set.end()){
        //         return false;
        //     }
        // }
        // return true;
        string res=to_string(n)+to_string(2*n)+to_string(3*n);
        for(int i=0;i<res.length();i++){
            if(res[i]==0 || res.length()>9) return false;
        }
        int num=stoi(res);
        unordered_set<int>set;
        while(num>0){
            set.insert(num%10);
            num/=10;
        }
        for(int i=1;i<=9;i++){
            if(set.find(i)==set.end()) return false;
        }

        return true;


    }
};