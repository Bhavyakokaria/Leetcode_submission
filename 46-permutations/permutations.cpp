class Solution {
public:
    void getPerm(vector<int>& nums, int indx ,vector<vector<int>> &ans){
        if(indx == nums.size()) {
            ans.push_back({nums});
            return;
        }

        for(int i = indx; i < nums.size(); i++) {
            swap(nums[indx] , nums[i]);
            getPerm(nums, indx + 1, ans);

            swap(nums[indx] , nums[i]); //backtrack
        }
    }


    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        getPerm(nums, 0, ans);
        return ans;
        
    }
};