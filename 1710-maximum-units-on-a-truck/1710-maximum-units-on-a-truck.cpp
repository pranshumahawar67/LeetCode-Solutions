class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] > b[1];
        });
        int units=0;
        for(int i=0;i<boxTypes.size();i++){
            while(boxTypes[i][0]!=0 && truckSize!=0){
                truckSize--,boxTypes[i][0]--;
                units+=boxTypes[i][1];
            }
        }
        return units;
    }
};