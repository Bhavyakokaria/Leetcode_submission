class Solution {
public:
    int majorityElement(vector<int> &nums) {
        int n = nums.size();
        //sort
        // sort(nums.begin(), nums.end());

        int freq = 1;
        int ans = nums[0];

        for(int i=1; i < n; i++) {
            if(nums[i] == ans){
                freq++;
            } else {
                freq--;
            }

            if(freq == 0) {
                freq = 1;
                ans =nums[i];
            }
        }

        return ans;
    }
};