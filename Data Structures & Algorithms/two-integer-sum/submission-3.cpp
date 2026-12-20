class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        int compliment=0;
        vector<int> res;
        for(int i=0;i<nums.size();i++){
            compliment=target-nums[i];
            if(mp.contains(compliment)==true){res.push_back(mp[compliment]);
            res.push_back(i); return res;
            } else {mp[nums[i]]=i;}
        }
        return {};
    }
};