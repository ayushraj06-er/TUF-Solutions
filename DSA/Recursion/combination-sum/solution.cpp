class Solution {
public:

    void createCombinations(vector<int>& arr,vector<vector<int>>&ans,vector<int>&cs,int n,int T,int idx){
        if(idx==n){
            if(T==0){
                ans.push_back(cs);
            }
            return;
        }
        if(arr[idx]<=T){
            cs.push_back(arr[idx]);
            createCombinations(arr,ans,cs,n,T-arr[idx],idx); //pick
            cs.pop_back();
        }
        
        createCombinations(arr,ans,cs,n,T,idx+1); //not pick
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int target) {
        //your code goes 
        int n=arr.size();
        vector<vector<int>>ans;
        vector<int>cs;
        createCombinations(arr,ans,cs,n,target,0);
        return ans;
    }
};