class Solution {
public:
    int largestElement(vector<int>& nums) {
        int ans=INT_MIN;
        if(nums.size()==1){
            return nums[0];
        }
        for(int i=0;i<nums.size();i++){
            ans=max(ans,nums[i]);
        }
        return ans;
    }
};