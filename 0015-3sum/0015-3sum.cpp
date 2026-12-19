class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>res;
        set<vector<int>>ss;
        for(int i=0;i<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int j=i+1,k=nums.size()-1;
            while(j<k){
                int sum=nums[i]+nums[j]+nums[k];
                if(sum>0) k--;
                if(sum<0) j++;
                if(sum==0){
                    vector<int>trip={nums[i],nums[j],nums[k]};
                    sort(trip.begin(),trip.end());
                    ss.insert(trip);
                    j++,k--;
                }
            }
        }
        for(auto &it:ss){
            res.push_back(it);
        }
        return res;
    }
};