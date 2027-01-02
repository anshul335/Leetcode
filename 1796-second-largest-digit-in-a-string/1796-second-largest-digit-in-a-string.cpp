class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int secondLargest = -1;
        for (auto it :s){
            if (it >='0' && it <= '9' ){
                int dig = it-'0';
                if (largest == -1){
                    largest = dig;
                }
                else if (dig > largest){
                    secondLargest = largest;
                    largest = dig;
                }
                else if (dig > secondLargest && dig != largest) {
                    secondLargest = dig;
                }
            }
        }
        return secondLargest;
    }
};