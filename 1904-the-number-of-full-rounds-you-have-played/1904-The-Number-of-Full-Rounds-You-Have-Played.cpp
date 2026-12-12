class Solution {
public:
    int numberOfRounds(string loginTime, string logoutTime) {
        int s[2],e[2];
        s[0]=(loginTime[0]-'0')*10+(loginTime[1]-'0');
        s[1]=(loginTime[3]-'0')*10+(loginTime[4]-'0');
        
        e[0]=(logoutTime[0]-'0')*10+(logoutTime[1]-'0');
        e[1]=(logoutTime[3]-'0')*10+(logoutTime[4]-'0');

        int a=0,b=0;
        a=s[0]*60+s[1];
        b=e[0]*60+e[1];

        if(a>b){
            b+=1440;
        }
        a=(a+14)/15*15;
        b=b/15*15;
        return max(0,(b-a)/15);}
    
};