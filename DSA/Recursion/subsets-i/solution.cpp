class Solution {
  public:
    void arraySum(vector<int>&nums,vector<int>&ans,int n,int idx,int sum){
        if(idx==n){
            ans.push_back(sum);
            return;
        }
        sum+=nums[idx];
        arraySum(nums,ans,n,idx+1,sum); //pick
        sum-=nums[idx];
        arraySum(nums,ans,n,idx+1,sum);
    }
    vector<int> subsetSums(vector<int>& nums) {
        //your code goes here
        int n=nums.size();
        vector<int>ans;
        arraySum(nums,ans,n,0,0);
        return ans;

    }
};