class Solution {
public:
    int numTeams(vector<int>& rating) {
        int ans = 0;
        int n = rating.size();
        for (int i =1 ;i<n-1;i++){
            int leftGreater = 0;
            int leftSmaller = 0;
            int rightGreater = 0;
            int rightSmaller = 0;
            for (int j =0;j<i;j++){
                if (rating[i]> rating[j]) leftSmaller++;
                if (rating[i] < rating[j]) leftGreater++;
            }
            for (int j = i+1;j<n;j++){
                if (rating[i]> rating[j]) rightSmaller++;
                if (rating[i] < rating[j]) rightGreater++;
            }

            ans += (leftSmaller * rightGreater) + (leftGreater * rightSmaller);
        }
        return ans ;
    }
};