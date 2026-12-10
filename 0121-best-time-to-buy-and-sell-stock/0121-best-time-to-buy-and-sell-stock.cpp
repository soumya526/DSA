class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxp=0;
        int minp=prices[0];
        int i=0;
        int n=prices.size ();
        while(i<n){
            minp=min(minp,prices[i]);
            maxp=max(maxp,prices[i]-minp);
            i++;
        }
        return maxp;

    }
};