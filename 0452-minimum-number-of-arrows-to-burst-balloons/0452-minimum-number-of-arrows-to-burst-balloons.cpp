class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        if(points.empty()) return 0;
        std::sort(points.begin(), points.end(),
            [](const std::vector<int>& a, const std::vector<int>& b) {
            if (a[1] != b[1]) return a[1] < b[1];
            return a[0] < b[0]; // optional tie-breaker
        });

        int x=points[0][1],count=0;
        for(int i=1;i<points.size();i++){
            if(points[i][0]>x) count++,x=points[i][1];
        }
        return count+1;
    }
};
