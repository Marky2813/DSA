class Solution {
public:
    vector<vector<int>> sol; 

    void findsub(vector<int> &nums, int idx, vector<int> &ans) {
    sol.push_back(ans);
    if(idx == nums.size()) {
        return; 
    }

    for(int i = idx; idx < nums.size(); i++) {
        ans.push_back(nums[i]);
        findsub(nums, ++idx, ans);
        ans.pop_back();
    }
} 

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans; 
        findsub(nums, 0, ans);
        return sol; 
    }
};

