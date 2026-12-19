class Solution {
public:
    bool isPrime(int n ){
        if (n < 2) return false;
        for (int i = 2;i * i<= n;i++){
            if (n % i == 0) return false;
        }
        return true;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1) ;
        int best = 1;
        for (int i = 1;i<n;i++){
            for (int j = 0; j < i; j++) {
                int diff = i - j;
                if (isPrime(diff)) {
                    ans[i] = max(ans[i], ans[j] + 1);
                }
            }
            best = max(best, ans[i]);
        }
        return best;
    }
};