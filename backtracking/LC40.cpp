class Solution {
public:
    void cm2(vector<int>& candidates, int remaining, vector<vector<int>> &ans, vector<int>& cur, int idx) {
        if(remaining == 0){
            ans.push_back(cur);
            return; 
        }

        for(int i = idx; i < candidates.size(); i++) {
        if(candidates[i] > remaining) break;
            if(i>idx && candidates[i] == candidates[i-1]) continue; 
            cur.push_back(candidates[i]);
            cm2(candidates, remaining-candidates[i], ans, cur, i+1);
            cur.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans; 
        vector<int> cur; 
        sort(candidates.begin(), candidates.end());
        cm2(candidates, target, ans, cur, 0);
        return ans; 
    }
};