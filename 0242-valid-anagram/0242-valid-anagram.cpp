class Solution {
public:
    bool isAnagram(string s, string t) {
        int p=s.length();
        int q=t.length();
        unordered_map<char,int>h1;
        unordered_map<char,int>h2;
        if(p!=q) return false;
        for(int i=0;i<p;i++){
            char r=s[i];
            if(h1.find(r)==h1.end()){
                h1[r]=0;
            }
            else  h1[r]++; 
        }
        for(int j=0;j<q;j++){
            char w=t[j];
            if(h2.find(w)==h2.end()){
                h2[w]=0;
            }
            else  h2[w]++; 
        }
        if(h1==h2){
            return true;
        }
        else return false;
};
};