class Solution{	
	public:
		vector<int> reverseArray(vector<int>& nums){			
			//your code goes here
            int st=0,end=nums.size()-1;
            while(st<end){
                swap(nums[st],nums[end]);
                st++;
                end--;
            }
            return nums;
		}
};