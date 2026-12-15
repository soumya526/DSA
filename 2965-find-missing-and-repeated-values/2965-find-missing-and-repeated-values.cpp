class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int>ans;
        unordered_set<int>s;
        int actual_sum=0;
        int n=grid.size();
        int m=grid[0].size();
        int expected_sum=(n*n)*(n*n+1)/2;
        int a,b;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                actual_sum+=grid[i][j];
                if(s.find(grid[i][j])!=s.end()){
                    a=grid[i][j];
                    ans.push_back(grid[i][j]);
                }
                s.insert(grid[i][j]);
            }
        }
        b=expected_sum-actual_sum+a;
        ans.push_back(b);
        return ans;
    }
};