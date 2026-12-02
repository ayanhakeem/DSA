class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        double sum=0;
        for(int i=0;i<k;i++){
            sum+=nums[i];
        }
        int j=0;
        double maxs=sum;
        for(int i=k;i<n;i++){
            sum+=nums[i]-nums[j];
            maxs=max(maxs,sum);
            j++;
        }
        return maxs/k;
    }
};