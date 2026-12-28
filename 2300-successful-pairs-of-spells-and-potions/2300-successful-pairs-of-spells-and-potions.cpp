class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        //WITH BS Professor Severus Snape approach
        sort(potions.begin(),potions.end());
        vector<int> ans(spells.size(),0);
        for(int i=0;i<spells.size();i++){
            int x=0,y=potions.size()-1,z=potions.size();
            while(x<=y){
                int mid=x+((y-x)>>1);
                if(1LL*spells[i]*potions[mid]>=success) z=mid,y=mid-1;
                else x=mid+1;
            }
            ans[i]=potions.size()-z;
        }
        return ans;
    }
};