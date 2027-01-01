class Solution {
public:
    int countDifferentSubsequenceGCDs(vector<int>& arr) {
        unordered_set<int> myset(arr.begin(), arr.end());

        int count = 0;
        int maxV = *max_element(arr.begin(), arr.end());

        for (int g = 1; g <= maxV; g++) {
            int gcd = 0;
            for (int num = g; num <= maxV; num += g) {
                if (myset.find(num) != myset.end()) {
                    gcd = __gcd(gcd, num);
                    if(gcd == g) break;
                }
            }

            count += (gcd == g);
        }

        return count;
    }
};