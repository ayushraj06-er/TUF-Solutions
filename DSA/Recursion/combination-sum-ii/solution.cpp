
class Solution {
public:
    void generateCombination(vector<int>& arr,
        vector<vector<int>>& ans, vector<int>& ds,
        int n, int idx, int target) {

        if(target == 0) {
            ans.push_back(ds);
            return;
        }

        for(int i = idx; i < n; i++) {

            // Skip duplicates
            if(i > idx && arr[i] == arr[i-1]) {
                continue;
            }

            // Array is sorted
            if(arr[i] > target) {
                break;
            }

            ds.push_back(arr[i]);

            generateCombination(arr, ans, ds, n,
                                i+1, target-arr[i]);

            ds.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& arr, int target) {

        sort(arr.begin(), arr.end());

        vector<vector<int>> ans;
        vector<int> ds;

        generateCombination(arr, ans, ds, arr.size(), 0, target);

        return ans;
    }
};
