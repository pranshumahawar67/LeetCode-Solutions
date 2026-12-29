class Solution {
public:
    bool yupp(vector<int>& nums,int k,int mid){
        int totl=1;
        int temp=0;
        for(int i:nums){
            if(i+temp>mid){
                totl++;
                temp=i;
                if(totl>k) return false;
            }
            else temp+=i;
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int i=*max_element(nums.begin(),nums.end());
        int j=accumulate(nums.begin(),nums.end(),0);
        int ans=-1;
        while(i<=j){
            int mid=i+((j-i)>>1);
            if(yupp(nums,k,mid)) ans=mid,j=mid-1;
            else i=mid+1;
        }
        return ans;
    }
};