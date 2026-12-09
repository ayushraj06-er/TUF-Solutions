class Solution {
public:	
    vector<vector<int>>ans;
    void powSet(vector<int>&arr,int idx,vector<int>&temp){
        if(idx==arr.size()){
            ans.push_back(temp);
            return ;
        }
        //pick
        temp.push_back(arr[idx]);
        powSet(arr,idx+1,temp);

        //Not pick
        temp.pop_back();
        powSet(arr,idx+1,temp);
     }
    vector<vector<int> > powerSet(vector<int>& arr) {
        //your code goes here
        vector<int>temp;
        powSet(arr,0,temp);
        return ans;
    }
};