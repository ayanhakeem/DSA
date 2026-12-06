class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int,int>map;
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            int el=nums[i];
            int rem=k-el;
            if(map[rem]>0){//exist
                cnt++;
                map[rem]--;
            }else{
                map[el]++;
            }
        }
        return cnt;
    }
};