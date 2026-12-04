class Solution {
public:
    bool isPalindrome(string s) {
        int start=0;
       int last=s.length()-1;
       while(start<=last){
        if(!isalnum(s[start])){//if not a alphanumeric at start
            start++;
        }else if(!isalnum(s[last])){//if not a alphanumeric at last
            last--;
        }else if(tolower(s[start])!=tolower(s[last])){
            return false;//if not equal lower from both ends
        }else{
            start++;
            last--;
        }
       }
        return true;

    }
};