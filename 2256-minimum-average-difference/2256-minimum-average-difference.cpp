class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long minDiff = LLONG_MAX;
        int ans = 0;
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long currSum = 0;
        int count = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            currSum += nums[i];
            count++;
            long long currDiff;
            if (n - i - 1 > 0) {
                currDiff = abs((currSum / count) - (total - currSum) / (n - i - 1));
            } else {
                currDiff = abs(currSum / count);
            }

            if (currDiff < minDiff) {
                minDiff = currDiff;
                ans = i;
            }
        }
        return ans;
    }
};