class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        if(s.empty()) return 0;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int x=*min_element(g.begin(),g.end());
        int y=*max_element(g.begin(),g.end());
        int a=*min_element(s.begin(),s.end());
        int b=*max_element(s.begin(),s.end());
        if(x>b) return 0;
        if(y<a) return g.size();
        int c=0,i=0,j=0;
        while(i<g.size() && j<s.size()){
            if(g[i]<=s[j]) c++,i++,j++;
            else j++;
        }
        return c;
    }
};