class Solution {
public:
    int secondHighest(string s) {
        int _1st=-1,_2nd=-1;
        for(char i:s){
            if(i>='0' && i<='9'){
                if(i-'0'>_1st) _2nd=_1st,_1st=i-'0';
                else if(i-'0'>_2nd && i-'0'<_1st) _2nd=i-'0';
            }
        }
        return _2nd;
    }
};