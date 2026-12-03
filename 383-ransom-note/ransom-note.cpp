class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>mp;
        for(int i=0;i<magazine.length();i++){
            mp[magazine[i]]++;
        }
        for(int i=0;i<ransomNote.length();i++){
            if(mp.find(ransomNote[i])==mp.end()){
                return false;
            }
           if(mp.find(ransomNote[i])!=mp.end()){
            int freq=mp[ransomNote[i]];
            if(freq==1){
                mp.erase(ransomNote[i]);
            }else{
                mp[ransomNote[i]]--;
            }
           } 
        }
        return true;
    }
};