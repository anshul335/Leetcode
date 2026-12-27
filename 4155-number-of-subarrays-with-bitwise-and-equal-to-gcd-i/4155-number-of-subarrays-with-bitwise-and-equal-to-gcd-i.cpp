class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        map<pair<int,int>,int> mpp;
        long long ans = 0;
        for (int i =0;i<nums.size();i++){
            int curr = nums[i];
            map<pair<int,int>,int>mpp1;
            mpp1[{curr, curr}] = 1;
            for (auto it : mpp){
                int next = it.first.first & curr;
                int nextGcd = __gcd(it.first.second, curr);
                mpp1[{next, nextGcd}] += it.second;
            }
            for (auto it : mpp1){
                if(it.first.first == it.first.second) ans+= it.second;
            }
            mpp = mpp1;
        }
        return ans;
    }
};