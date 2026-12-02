
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {

        unordered_set<int> st;

        for(int i = 0; i < nums.size(); i++) {

            // Check if duplicate exists
            if(st.find(nums[i]) != st.end()) {
                return true;
            }

            // Add current element
            st.insert(nums[i]);

            // Maintain window size k
            if(st.size() > k) {
                st.erase(nums[i-k]);
            }
        }

        return false;
    }
};
