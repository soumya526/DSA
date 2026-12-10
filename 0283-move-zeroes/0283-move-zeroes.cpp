class Solution {
public:
    void swap(int *a,int *b){
        int c=*a;
        *a=*b;
        *b=c;
    }
    void moveZeroes(vector<int>& nums) {
        int i=0,j=0;
        int n=nums.size();
        if(n==1) return;
        for(int i=0;i<n;i++){
            if(nums[i]!=0){
                swap(&nums[i],&nums[j]);
                j++;
            }
    }
    }
};