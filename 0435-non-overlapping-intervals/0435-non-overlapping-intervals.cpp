class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        //ai sort
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });
        //ai ki mkc mughe kya pta kaise sort krna gaddari krbe
        int x=intervals[0][1],c=0;
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<x) c++;
            else x=intervals[i][1];
        }
        return c;
    }
};