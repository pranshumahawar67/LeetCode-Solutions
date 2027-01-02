class Solution {
public:
    int secondHighest(string s) {
        int _1st=-1,_2nd=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]>=48 && s[i]<=57){
                int num=s[i]-'0';
                if(num>_1st){
                    _2nd=_1st;
                    _1st=num;
                }
                else if(num>_2nd && num<_1st){
                    _2nd=num;
                }
            }
        }
        return _2nd;
    }
};