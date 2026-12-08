class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int>m;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(m.find(nums[i])==m.end()){
                m[nums[i]]=1;
            }
            else{
                m[nums[i]]++;
            }
        }
        int cnt=0;
        for(auto it:m){
            if(it.second==1) cnt++;
        }
        if(cnt<n) return true;
        return false;
    }
};