class Solution {
public:
    string reverseWords(string s) {
        string ans="";
        int n=s.length();
        int i=n-1;
        while(i>=0){

        
            while(i>=0 && s[i]==' '){
                i--;

            }
            if (i < 0) break;
            int j=i;//end pos of string
            while(i>=0 && s[i]!=' '){
                i--;
            }

            if(ans!=""){
                ans+=" ";
            }

            ans+=s.substr(i+1,j-i);
        }
        return ans;


    }
};