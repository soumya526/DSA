class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n=nums.size();
        vector<int>s;
        for(int i=0;i<n;i++){
            s.push_back(nums[i]);
        }
        for(int i=0;i<n;i++){
            s.push_back(nums[i]);
        }
        return s;
    }
};