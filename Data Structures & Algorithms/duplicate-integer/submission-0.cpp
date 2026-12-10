class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> us;
        for(int i: nums){
            if(us.contains(i)) return true;
            else{ us.insert(i);}
        }
        return false;

    }
};