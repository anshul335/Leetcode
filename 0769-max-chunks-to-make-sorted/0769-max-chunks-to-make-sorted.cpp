class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        int ans =  0;
        int biggest = 0;
        for (int i =0;i<arr.size();i++){
            biggest = max(biggest , arr[i]);
            if (biggest == i) ans++;
        }
        return ans ;
    }
};