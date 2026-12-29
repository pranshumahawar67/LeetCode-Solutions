class Solution {
public:
    bool can_eat(int x,int h,vector<int>& piles){
        long long c = 0;
        for(int i:piles){
            //gemini writtern instead of while loop start
            c += (long long)(i + x - 1) / x;
            //end
            if(c>h) return false; 
        }
        return (c<=h);
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int i=1,j=*max_element(piles.begin(),piles.end());
        int mini=j;
        while(i<=j){
            int mid=i+((j-i)>>1);
            if(can_eat(mid,h,piles)) mini=mid,j=mid-1;// stored answr,piche jao
            else i=mid+1;//aagew
        }
        return mini;
    }
};