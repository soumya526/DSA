class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double wind_sum=0;
        for(int i=0;i<k;i++){
            wind_sum+=nums[i];
        }
        double maxsum=wind_sum;
        for(int i=k;i<nums.size();i++){
            wind_sum+=(nums[i]-nums[i-k]);
            maxsum=max(maxsum,wind_sum);
        }
        return maxsum/k;
    }
};