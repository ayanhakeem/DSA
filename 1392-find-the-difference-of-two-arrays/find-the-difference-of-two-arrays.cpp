class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>map1;
        unordered_map<int,int>map2;
        vector<vector<int>>ans(2);
        for(int i:nums1){
            map1[i]++;
        }// 1 2 3
        for(int i:nums2){
            map2[i]++;
        }//2 4 6
        unordered_set<int> seen;//for handle duplicates
        for(int i:nums1){
            if(map2.find(i)==map2.end() && seen.insert(i).second){//not exist
                ans[0].push_back(i);
            }
        }
        seen.clear();
        for(int i:nums2){
            if(map1.find(i)==map1.end() && seen.insert(i).second){
                ans[1].push_back(i);
            }
        }
        return ans;
    }
};