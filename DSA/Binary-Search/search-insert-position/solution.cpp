// class Solution {
// public:
// int lowerBound(vector<int> &nums, int x){
//         int st=0,end=nums.size()-1;
//         while(st<=end){
//             int mid=(st+end)/2;
//             if(nums[mid]>=x){
//                 end=mid-1;
//             }else{
//                 st=mid+1;
//             }
//         }
//         return end;
//     }
//     int upperBound(vector<int> &nums, int x){
//         int st=0,end=nums.size()-1;
//         while(st<=end){
//             int mid=(st+end)/2;
//             if(nums[mid]<=x){
//                 st=mid+1;
//             }else{
//                 end=mid-1;
//             }

//         }
//         return st; 
//     }
//     int searchInsert(vector<int> &nums, int target)  {
//         int n=nums.size();
//         if(target>nums[n-1])return n;
//         int x=lowerBound(nums,target);
//         int y=upperBound(nums,target);
//         return y-x;
       
//     }
// };



class Solution {
public:
    int lowerBound(vector<int>& nums, int x) {
        int st = 0, end = nums.size() - 1;

        while(st <= end) {
            int mid = st + (end - st) / 2;

            if(nums[mid] >= x) {
                end = mid - 1;
            }
            else {
                st = mid + 1;
            }
        }
        return st;
    }

    int upperBound(vector<int>& nums, int x) {
        int st = 0, end = nums.size() - 1;

        while(st <= end) {
            int mid = st + (end - st) / 2;

            if(nums[mid] <= x) {
                st = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }
        return st;
    }

    int searchInsert(vector<int>& nums, int target) {
        return lowerBound(nums, target);
    }
};