class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        string res= "";
        // now just need to compare my first and last element to get required pattern 
        int n=strs.size();
        string start=strs[0]; string end=strs[n-1];
        int i=0;
        while(i<min(start.size(),end.size()) && start[i]==end[i]){
            res+=start[i];
            i++;
        }
        return res;

    }
};