class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        if(n==1) return nums[0];
        if(nums[0]!=nums[1]) return nums[0];
        if(nums[n-1]!=nums[n-2]) return nums[n-1];
        int cnt=0;
        int ans=nums[0];
        for(int i=0;i<n;i++){
            if(i>0 && i+1<n && nums[i]!=nums[i+1] && nums[i]!=nums[i-1]){
                return nums[i];
            }
           
        }
        return -1;
    }
};