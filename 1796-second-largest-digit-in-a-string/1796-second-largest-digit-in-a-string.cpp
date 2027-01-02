class Solution {
public:
    int secondHighest(string s) {
        int n  = s.length();
        int mx = INT_MIN;
        int smx = INT_MIN;
        for(int i = 0; i <n ; i++){
            if(s[i]>='0' && s[i]<='9'){
                int d = s[i] - '0';
                if(d>mx){
                smx = mx;
                mx = d;
                }
                else if (d<mx && d>smx)
                smx = d;
            }
        }
        if(smx!=INT_MIN){
        return smx;
        }
        else return -1;
    }
};