class Solution {
public:
    int digitSum(int x) {
        int s = 0;
        while (x > 0) { s += x % 10; x /= 10; }
        return s;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        long long count = 0;
        unordered_map<int,int> mp;   

        vector<int> velunorika = nums;

        for (int j = 0; j < n; j++) {
            if (j - d >= 0) mp[digitSum(nums[j - d])]++;
            count += mp[digitSum(nums[j])];
        }
        return count;
    }
};