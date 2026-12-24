class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int>s;
        unordered_map<int,int>m;
        for(int i=nums2.size()-1;i>=0;i--){
            while(!s.empty() && s.top()<nums2[i]){
                s.pop();
            }
            if(!s.empty() && s.top()>nums2[i]){
                m[nums2[i]]=s.top();
                s.push(nums2[i]);
            }
            if(s.empty()){
                m[nums2[i]]=-1;
                s.push(nums2[i]);
            }
        }
        vector<int>ans;
        for(int j=0;j<nums1.size();j++){
            int h=m[nums1[j]];
            ans.push_back(h);
        }
        return ans;
    }
};