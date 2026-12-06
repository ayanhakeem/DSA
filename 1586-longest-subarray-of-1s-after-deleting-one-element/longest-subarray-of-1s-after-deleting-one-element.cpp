class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int l=0,r=0;
        int cntz=0;
        int maxs=0;
        while(r<n){
            if(nums[r]==0){
                cntz++;
            }
            while(cntz>1){
                if(nums[l]==0){
                    cntz--;
                }
                l++;
            }
            if(cntz<=1){
                int len=r-l+1;
                len--;
                maxs=max(maxs,len);
            }
            r++;
        }
        return maxs;
    }
};