class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n<=0) return false;
        double logvalue=log2(n);
        return logvalue==(int) logvalue;
    }
};