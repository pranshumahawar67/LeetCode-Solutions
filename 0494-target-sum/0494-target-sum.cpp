class Solution {
public:
    int rec(vector<int>& nums,int target,int i,int sum){
        if(i==nums.size()){
            if(sum==target) return 1;
            else return 0;
        }
        int x=rec(nums,target,i+1,sum+nums[i]);
        int y=rec(nums,target,i+1,sum-nums[i]);
        return x+y;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        return rec(nums,target,0,0);
    }
};