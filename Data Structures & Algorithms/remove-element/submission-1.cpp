class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n=nums.size(); int val_cnt=0;
        for(int i : nums){
            if(i==val){val_cnt++;}
        }
        int k=n-val_cnt;
        for(int i=0;i<n;i++){
            if(i<=k-1 && nums[i]==val)
            {
                for(int j=k;j<n;j++){
                    if(nums[j]!=val){
                        int t=nums[j];
                        nums[j]=nums[i];
                        nums[i]=t;
                    }
                }
                
            }
        }
        return k;
    }
};