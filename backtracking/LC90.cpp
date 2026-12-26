class Solution {
public:
    void subwd(vector<int>& nums, vector<vector<int>>& ans, vector<int>& cur, int idx) {
        ans.push_back(cur);
        if(idx == nums.size()) {
            return; 
        }

        for(int i = idx; i < nums.size(); i++) {
            if(i > idx && nums[i] == nums[i-1]) continue;
            cur.push_back(nums[i]);
            subwd(nums, ans, cur, i+1);
            cur.pop_back();
        }

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector <int>> ans; 
        vector<int> cur; 
        sort(nums.begin(), nums.end());
        subwd(nums, ans, cur, 0);
        return ans; 
    }
};