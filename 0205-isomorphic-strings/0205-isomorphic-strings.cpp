class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char>m;
        unordered_map<char,char>j;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(m.find(t[i])==m.end()){
                m[t[i]]=s[i];
            }
            else{
                if(m[t[i]]!=s[i]) return false;
            }
        }
        for(int i=0;i<n;i++){
            if(j.find(s[i])==m.end()){
                j[s[i]]=t[i];
            }
            else{
                if(j[s[i]]!=t[i]) return false;
            }
        }
        return true;
    }
};