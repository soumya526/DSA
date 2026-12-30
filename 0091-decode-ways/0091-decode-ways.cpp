class Solution {
public:
    int numDecodings(string s) {
       int n=s.length();
       vector<int>dp(n+1,0);
       dp[0]=1;
       for(int i=1;i<=n;i++){
            string c="";
            string si=c+s[i-1];
            int n1=stoi(si);
            if(n1>0 && n1<10){
                dp[i]+=dp[i-1];
            }
            if(i>=2){
                string dou=s[i-2]+si;
                int n2=stoi(dou);
                if(n2>=10 && n2<=26){
                    dp[i]+=dp[i-2];
                }
            }
       }
       return dp[n]; 
    }
};