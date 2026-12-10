class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
       // here array of nums is given 
       //
       int n=nums.size();
       int n2=n*2;
       vector<int> res(n2);
       for(int i =0;i<n;i++){
        res[i]=nums[i];
        res[i+n]=nums[i];
       }
       return res;
    }
};