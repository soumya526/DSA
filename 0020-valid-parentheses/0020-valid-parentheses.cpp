class Solution {
public:
    bool isValid(string s) {
        vector<char>v;
        int n=s.length();
        for(int i=0;i<n;i++){
            if(s[i]=='(' ||s[i]=='{'||s[i]=='['){
                v.push_back(s[i]);
            }
            
            else{
                if(v.empty()) return false;
                char top=v.back();
                v.pop_back();
                if(s[i]==')'&& top!='(' || s[i]=='}' && top!='{' || s[i]==']'&& top!='['){
                    return false;
                } 
            }
        }
        if(v.empty()) return true;
        else return false;
    }
};