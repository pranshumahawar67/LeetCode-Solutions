class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int i=0;
        int sum=0;
        while(i<nums.size() && k>0 && nums[i]<0){
            nums[i]=-nums[i];
            i++,k--;
        }
        if(k%2==1){
            sort(nums.begin(),nums.end());
            nums[0]=-nums[0];
        }
        for(int i:nums) sum+=i;
        return sum;
    }
};