class Solution {
public:
    int lengthOfLastWord(string s) {
        vector<string>words;
        stringstream ss(s);//convert to stream like arrray
        string word;//temp string to store
        while(ss>>word){
            words.push_back(word);//it stores each word with skipping spaces 
        }

        int n=words.size();
        return words[n-1].length();

    }
};