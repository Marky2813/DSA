class Solution {
public:
    void perm(vector<vector<int>> &ans, vector<bool> &used, vector<int> &cur, vector<int> &nums) {
        if(cur.size() == nums.size()) {
            ans.push_back(cur);
            return; 
        }

        for(int i = 0; i < nums.size(); i++) {
            if(!used[i]) {
                used[i] = true; 
                cur.push_back(nums[i]);
                perm(ans, used, cur, nums);
                cur.pop_back();
                used[i] = false; 
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans; 
        vector<bool> used(nums.size(), false); 
        vector<int> cur; 
        perm(ans, used, cur, nums);
        return ans; 
    }
};