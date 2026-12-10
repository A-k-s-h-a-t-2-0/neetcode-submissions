class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;
        if(s.size()!=t.size()) return false;
        for(char i : s){
            mp1[i]++;
        }
        for(char i : t){
            mp2[i]++;
        }
        if(mp1==mp2) return true;
        else return false;
    }
};