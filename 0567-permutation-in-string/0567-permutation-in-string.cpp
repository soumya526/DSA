class Solution {
public:
    bool isFreqSame(vector<int>&arr,vector<int>&freq){
        for(int i=0;i<26;i++){
            if(arr[i]!=freq[i]) return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        vector<int>arr(26,0);
        for(int i=0;i<s1.length();i++){
            arr[s1[i]-'a']++;
        }
        for(int i=0;i<s2.length();i++){
            int Windidx=0,idx=i;
            vector<int>WindFreq(26,0);
            while(Windidx<s1.length() && idx<s2.length()){
                WindFreq[s2[idx]-'a']++;
                idx++;
                Windidx++;
            }
            if(isFreqSame(arr,WindFreq)){
                return true;
            }
        }
        return false;
    }
};