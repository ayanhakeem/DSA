class Solution {
public:
    bool isvow(char c){
        return string("aeiouAEIOU").find(c) != string::npos; 
    }
    string reverseVowels(string s) {
    
       int l=0,r=s.length()-1;
       while(l<r){
        if(!isvow(s[l])){
            l++;
            continue;
        }
        if(!isvow(s[r])){
            r--;
            continue;
        }
        char t=s[l];
        s[l]=s[r];
        s[r]=t;
        l++;
        r--;
       }
       return s;

    }
};