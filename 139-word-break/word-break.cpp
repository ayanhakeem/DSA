class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string>set(wordDict.begin(), wordDict.end());
        int n=s.length();
        vector<bool> dp(n + 1, false);
        dp[0]=true;//empty string is segemented 
        for(int i=1;i<=n;i++){//outer lopp for end postion of string
            for(int j=0;j<i;j++){//st from 0 every substring will be checked 
                if(dp[j] && set.find(s.substr(j,i-j))!=set.end()){//why dp[j]=true checking we have to check if the pre segment also valid means  it should exist in set 
                    dp[i]=true;
                    break;
                }
            }
        }
        return dp[n];
    }
};