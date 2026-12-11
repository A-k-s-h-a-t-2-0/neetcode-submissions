class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> strs_dup;
        strs_dup=strs;
        vector<vector<string>> res;
        unordered_map<string,vector<string>> mp;
        
        int i;
        for(i=0;i<strs_dup.size();i++){
            sort(strs_dup[i].begin(),strs_dup[i].end());
        }
        for(i=0;i<strs_dup.size();i++){
            mp[strs_dup[i]].push_back(strs[i]);
        }

        for(auto& j : mp){
            res.push_back(j.second);
        }
        return res;
    }
};