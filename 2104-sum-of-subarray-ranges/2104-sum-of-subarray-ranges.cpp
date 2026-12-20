class Solution {
public:
    vector<int>nextSmallerEle(vector<int> & arr){
        stack<int> st;
        int n = arr.size();
        vector<int> ans(n) ;
        for (int i = n-1;i>=0;i--){
            int curr = arr[i];
            while (!st.empty() && arr[st.top()] >=  arr[i]){
                st.pop();
            }
            if (st.empty()) ans [i] = n;
            else ans[i] = st.top();

            st.push(i);
        }
        return ans ;

    }
    
    vector<int>prevSmallerEle(vector<int> & arr){
        stack<int> st;
        int n = arr.size();
        vector<int> ans(n) ;
        for (int i = 0;i<n;i++){
            int curr = arr[i];
            while (!st.empty() && arr[st.top()] >  arr[i]){
                st.pop();
            }
            if (st.empty()) ans [i] = -1;
            else ans[i] = st.top();

            st.push(i);
        }
        return ans ;
    }

    vector<int>prevGreaterEle(vector<int>& arr){
        stack<int> st;
        int n = arr.size();
        vector<int> ans(n) ;
        for (int i = 0;i<n;i++){
            int curr = arr[i];
            while (!st.empty() && arr[st.top()] <  arr[i]){
                st.pop();
            }
            if (st.empty()) ans [i] = -1;
            else ans[i] = st.top();

            st.push(i);
        }
        return ans ;
    }

    vector<int>nextGreaterEle(vector<int>&arr){
        stack<int> st;
        int n = arr.size();
        vector<int> ans(n) ;
        for (int i = n-1;i>=0;i--){
            int curr = arr[i];
            while (!st.empty() && arr[st.top()] <=  arr[i]){
                st.pop();
            }
            if (st.empty()) ans [i] = n;
            else ans[i] = st.top();

            st.push(i);
        }
        return ans ;

    }
    
    long long sumSubarrayMins(vector<int>& arr) {
        vector<int> nse = nextSmallerEle (arr);
        vector<int> pse = prevSmallerEle(arr);
        long long ans = 0;
        int n = arr.size();
        for (int i =0;i<n;i++){
            int left = pse[i] - i;
            int right = i - nse[i];
            long long curr = (1LL * arr[i] * (left *right)) ;
            ans = (ans + curr);
        }
        return ans ;
    }
    long long sumSubarrayMax(vector<int>&arr){
        vector<int> nse = nextGreaterEle (arr);
        vector<int> pse = prevGreaterEle(arr);
        long long ans = 0;
        int n = arr.size();
        for (int i =0;i<n;i++){
            int left = pse[i] - i;
            int right = i - nse[i];
            long long curr = (1LL * arr[i] * (left *right)) ;
            ans = (ans + curr);
        }
        return ans ;
    }
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMax(nums) - sumSubarrayMins(nums);
    }
};