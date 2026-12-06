class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>map;
        unordered_set<int>set;
        for(int i:arr){
            map[i]++;
        }

        for(auto it:map){
            set.insert(it.second);//2 3 1
        }
        return set.size()==map.size();
    }
};