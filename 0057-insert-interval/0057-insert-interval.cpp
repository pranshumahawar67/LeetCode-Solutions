class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        //wtf is this to do
        //my fucking plan
        //take target=newinterval[mid][0];
        //then binary search on intervals[i][0] i=1->n
        //store pos let x
        //then target=newinterval[mid][1];
        //then binary search on intervals[i][1] i=1->n
        //store pos let y
        //then run a loop to x and store all pairs in new vector ans
        //then x ones [0] and y ones [1]
        //then y to n-1 all remaining itms
        //oh na i am not using fucking bina search instead i do normal linear
        //O(n) finneeee for me

        vector<vector<int>> ans;
        int i=0,n=intervals.size();
        while(i<n && intervals[i][1]<newInterval[0]){
            ans.push_back(intervals[i++]);
        }
        while(i<n && intervals[i][0]<=newInterval[1]){
            newInterval[0]=min(newInterval[0],intervals[i][0]);
            newInterval[1]=max(newInterval[1],intervals[i][1]);
            i++;
        }
        ans.push_back(newInterval);
        while(i<n){
            ans.push_back(intervals[i++]);
        }
        return ans;
    }
};