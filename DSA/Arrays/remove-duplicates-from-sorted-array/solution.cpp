class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
       int n=nums.size();
    //    int el=nums[0];
       int idx=0;
       for(int j=1;j<n;j++){
        if(nums[j]!=nums[idx]){
            // el=nums[j];
            nums[idx+1]=nums[j];
            idx++;
        }
       } 
       return idx+1;
        
    }
};