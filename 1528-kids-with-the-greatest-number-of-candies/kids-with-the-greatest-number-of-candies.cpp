class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n=candies.size();
        vector<bool>ans(n);
        int maxe=candies[0];
        for(int i=1;i<n;i++){
            maxe=max(maxe,candies[i]);
        }
        for(int i=0;i<n;i++){
            if(candies[i]+extraCandies>=maxe){
                ans[i]=true;
            }else{
                ans[i]=false;
            }
        }
        return ans;
    }
};