class Solution{
public:
    int lowerBound(vector<int> &nums, int x){
        int st=0,end=nums.size()-1;
        while(st<=end){
            int mid=(st+end)/2;
            if(nums[mid]>=x){
                end=mid-1;
            }else{
                st=mid+1;
            }
        }
        return st;
    }
};