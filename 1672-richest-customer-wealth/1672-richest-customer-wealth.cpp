class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxi=0;
        int sum;
        int n=accounts.size();
        int m=accounts[0].size();
        for(int i=0;i<n;i++){
            sum=0;
            for(int j=0;j<m;j++){
                sum=sum+accounts[i][j];
            }
            maxi=max(maxi,sum);
        }
        return maxi;
    }
};