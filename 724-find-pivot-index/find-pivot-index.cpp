
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        vector<int>left(n);
        vector<int>right(n);
        left[0]=nums[0];
        for(int i=1;i<n;i++){
            left[i]=left[i-1]+nums[i];
        }//1 8 11 17 22 28
        right[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            right[i]=right[i+1]+nums[i];
        }//    28 27 20 17 11 6

        for(int i=0;i<n;i++){
            int lsum = (i == 0) ? 0 : left[i-1];

            int rsum = (i == n-1) ? 0 : right[i+1];

            if(lsum==rsum){
                return i;
            }
        }
        return -1;

    }
};