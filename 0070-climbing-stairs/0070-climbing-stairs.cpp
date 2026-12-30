class Solution {
public:
    int idx=0;
    int id(int n,vector<int>&memo){
        if(n<0) return 0;
        if(n==0){
            return 1;
        }
        if(memo[n]!=-1){
            return memo[n];
        }
        memo[n]=id(n-1,memo)+id(n-2,memo);
        return memo[n];
    }
    
    int climbStairs(int n) {
        vector<int>memo(n+1,-1);
        return id(n,memo);
    }
};