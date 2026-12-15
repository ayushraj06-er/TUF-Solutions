class Solution{
public:
    int upperBound(vector<int> &nums, int x){
        int st=0,end=nums.size()-1;
        while(st<=end){
            int mid=(st+end)/2;
            if(nums[mid]<=x){
                st=mid+1;
            }else{
                end=mid-1;
            }

        }
        return st; 
    }
};