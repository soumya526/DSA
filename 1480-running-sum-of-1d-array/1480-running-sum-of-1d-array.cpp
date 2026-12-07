class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum=0;
        vector<int>res;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
            res.push_back(sum);
        }
        return res;
    }
};