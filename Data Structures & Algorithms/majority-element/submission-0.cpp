class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int i : nums){
            mp[i]++;
        }
        int maj_ele;
        for(int i=0;i<n;i++){
            if(mp[nums[i]]>n/2){
                maj_ele=nums[i];
            }
        }
        return maj_ele;
    }
};