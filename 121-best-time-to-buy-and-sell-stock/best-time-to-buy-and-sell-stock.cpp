class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int bp=prices[0];
        int n=prices.size();
        int maxp=0;
        for(int i=1;i<n;i++){
            if(prices[i]<bp){
                bp=prices[i];
            }else{
                int p=prices[i]-bp;
                maxp=max(maxp,p);
            }
        }
        return maxp;
    }
};