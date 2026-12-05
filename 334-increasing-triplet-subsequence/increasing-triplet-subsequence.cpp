class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int n=nums.size();
        int f=nums[0];
        int s=INT_MAX;
        for(int i=1;i<n;i++){
            if(nums[i]<f){
                f=nums[i];
            }else if(nums[i]>f && nums[i]<s){
                s=nums[i];
            }else if(nums[i]>f && nums[i]>s){
                return true;
            }
        }
        return false;
    }
};