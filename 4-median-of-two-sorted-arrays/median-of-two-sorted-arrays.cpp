
class Solution {
public:
    double solve(auto& arr1, auto& arr2) {
        int n = arr1.size();
        int m = arr2.size();

        int half = (n + m + 1) / 2;

        int left = 0;
        int right = n;

        while (left <= right) {

            int mid = left + (right - left) / 2;

            int idx1 = mid;
            int idx2 = half - idx1;

            int l1 = (idx1 == 0) ? INT_MIN : arr1[idx1 - 1];
            int r1 = (idx1 == n) ? INT_MAX : arr1[idx1];

            int l2 = (idx2 == 0) ? INT_MIN : arr2[idx2 - 1];
            int r2 = (idx2 == m) ? INT_MAX : arr2[idx2];

            if (l1 <= r2 && l2 <= r1) {

                double med = max(l1, l2);

                if ((n + m) % 2 == 0) {
                    med = (med + min(r1, r2)) / 2.0;
                }

                return med;
            }

            else if (l1 > r2) {
                right = mid - 1;
            }

            else {
                left = mid + 1;
            }
        }

        return -1;
    }

    double findMedianSortedArrays(vector<int>& a, vector<int>& b) {
        if (a.size() > b.size())
            return solve(b, a);

        return solve(a, b);
    }
};
