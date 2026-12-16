class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ms=INT_MIN;
        int cs=0;
        int n=nums.size();
        for(int st=0;st<n;st++){
            cs+=nums[st];
            ms=max(cs,ms);
            if(cs<0) cs=0;
        }
        return ms;
    }
};