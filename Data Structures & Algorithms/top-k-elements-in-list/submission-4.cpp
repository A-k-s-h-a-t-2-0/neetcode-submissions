class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i: nums){
            mp[i]++;
        }
        vector<pair<int,int>> keyval;
        for(auto& i : mp){
            keyval.push_back({i.first,i.second});
        }
        sort(keyval.begin(),keyval.end(),[](auto a, auto b){
            return a.second>b.second;});
            vector<int> res;
        for(int i=0;i<k;i++){
            res.push_back(keyval[i].first);
        }
        return res;
    }
};
