class Solution {
public:
    vector<int> grayCode(int n) {
        int k=pow(2,n);
        vector<int>v;
        for(int i=0;i<k;i++){
            v.push_back(i^(i>>1));
        }
        return v;
    }
};