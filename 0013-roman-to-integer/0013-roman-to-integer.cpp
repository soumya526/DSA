class Solution {
public:
    int romanToInt(string s) {
        int a=0;
        for(int i=0;i<s.length();i++){
            if(s.substr(i,2)=="IV"){
                a+=4;
                i++;

            }
            else if(s.substr(i,2)=="IX"){
                a+=9;
                i++;

            }
            else if(s.substr(i,2)=="XL"){
                a+=40;
                i++;

            }
            else if(s.substr(i,2)=="XC"){
                a+=90;
                i++;

            }
            else if(s.substr(i,2)=="CD"){
                a+=400;
                i++;

            }
            else if(s.substr(i,2)=="CM"){
                a+=900;
                i++;
            }
        



            
            
            
            
            
            else if(s[i]=='I'){
                a+=1;
            }
            else if(s[i]=='V'){
                a+=5;
            }
            
            else if(s[i]=='X'){
                a+=10;
            }
            else if(s[i]=='L'){
                a+=50;
            }
            else if(s[i]=='C'){
                a+=100;
            }
            else if(s[i]=='D'){
                a+=500;
            }
            else if(s[i]=='M'){
                a+=1000;
            }
            
        }
        return a;
    }
};