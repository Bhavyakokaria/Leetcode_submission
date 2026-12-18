class Solution {
public:
    void solve(vector<int>& nums, vector<bool>& used,
               vector<int>& cur, vector<vector<int>>& ans) {
        if (cur.size() == nums.size()) {
            ans.push_back(cur);
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (used[i]) continue;

            // skip duplicate branch
            if (i > 0 && nums[i] == nums[i - 1] && !used[i - 1]) continue;

            used[i] = true;
            cur.push_back(nums[i]);
            solve(nums, used, cur, ans);
            cur.pop_back();      // undo the push
            used[i] = false;     // undo the mark
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> cur;
        vector<bool> used(nums.size(), false);
        sort(nums.begin(), nums.end());   // makes duplicates adjacent
        solve(nums, used, cur, ans);
        return ans;
    }
};