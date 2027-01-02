class Solution {
public:
    int secondHighest(string s) {
        int _1st=-1,_2nd=-1;
        for(char i:s){
            if(i>='0' && i<='9'){
                int x=i-'0';
                if(x>_1st) _2nd=_1st,_1st=x;
                else if(x>_2nd && x<_1st) _2nd=x;
            }
        }
        return _2nd;
    }
};