const size_t BUFFER_SIZE = 0x6fafffff;
alignas(std::max_align_t) char buffer[BUFFER_SIZE];
size_t buffer_pos = 0;
void* operator new(size_t size) {
	constexpr std::size_t alignment = alignof(std::max_align_t);
	size_t padding = (alignment - (buffer_pos % alignment)) % alignment;
	size_t total_size = size + padding;
	char* aligned_ptr = &buffer[buffer_pos + padding];
	buffer_pos += total_size;
	return aligned_ptr;
}
void operator delete(void* ptr, unsigned long) {}
void operator delete(void* ptr) {}
void operator delete[](void* ptr) {}
class Solution {
public:
    bool iscorrect(vector<int>& weights,int mid,int days){
        int c=1,temp=0;
        for(int w:weights){
            if(temp+w>mid) c++,temp=0;
            temp+=w;
            if(c>days) return false;
        }
        return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int i=*max_element(weights.begin(),weights.end());
        int j=accumulate(weights.begin(),weights.end(),0);//sum of array
        int ans=0;
        while(i<=j){
            int mid=i+((j-i)>>1);
            if(iscorrect(weights,mid,days)==true) ans=mid,j=mid-1;
            else i=mid+1;
        }
        return ans;
    }
};