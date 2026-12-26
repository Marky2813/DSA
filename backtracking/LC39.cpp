class Solution {
public:

    void comb(vector<int> &candidates, int target, vector<int> &cur, vector<vector<int>> &ans, int sum, int idx) {
        if(sum >= target) {
            if(sum == target) {
                ans.push_back(cur);
            }
            return; 
        }
        for(int i = idx;i < candidates.size();i++) {
            cur.push_back(candidates[i]);
            sum += candidates[i];
            comb(candidates, target, cur, ans, sum, i);
            sum -= candidates[i];
            cur.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> cur; 
        vector<vector<int>> ans; 
        comb(candidates, target,  cur, ans, 0, 0);
        return ans; 
        
    }
};