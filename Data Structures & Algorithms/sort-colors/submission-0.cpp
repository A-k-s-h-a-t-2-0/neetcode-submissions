
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int cnt_0=0;int cnt_1=0;int cnt_2=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                cnt_0++;
            } else if(nums[i]==1){
                cnt_1++;
            } else {cnt_2++;}
        }
        nums.clear();
        for(int i=0;i<cnt_0;i++){
            nums.push_back(0);
        }
        for(int i=0;i<cnt_1;i++){
            nums.push_back(1);
        }
        for(int i=0;i<cnt_2;i++){
            nums.push_back(2);
        }
    }
};