class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> ans = nums;
        while (k--) {
            for (int i = 0; i < nums.size(); i++) {
                if (i > 0) {
                    if (nums[i] > nums[i - 1]) {
                        ans[i]++;
                    }
                }
                if (i < nums.size() - 1) {
                    if (nums[i] <= nums[i + 1]) {
                        ans[i]--;
                    }
                }
            }
            nums = ans;
        }

        return ans;
    }
};