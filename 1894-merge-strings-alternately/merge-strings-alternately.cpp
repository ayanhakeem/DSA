class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans="";
        int l=0,r=0;
        int n=word1.length();
        int m=word2.length();
        int minl=min(n,m);

        while(l<minl || r<minl){
            
            ans+=word1[l];
            ans+=word2[r];
            l++;
            r++;
            
        }
        if(l!=n){
            while(l<n){
                ans+=word1[l];
                l++;
            }
        }
        if(r!=m){
            while(r<m){
                ans+=word2[r];
                r++;
            }
        }
      
        return ans;
    }
};