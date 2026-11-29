class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap,
                         int boost) {
        int n = positions.size();

        using ll = long long;
        vector<ll> dp_suf(n), dp_pre(n);

        auto next = [&](int idx) -> int {
            int left = 0;
            int right = n - 1;

            int i = n;
            while (left <= right) {
                int mid = (left + right) / 2;

                if (positions[idx] + gap <= positions[mid]) {
                    i = mid;
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }
            }

            return i;
        };

        auto prev = [&](int idx) -> int {
            int left = 0;
            int right = n - 1;

            int i = -1;
            while (left <= right) {
                int mid = (left + right) / 2;

                if (positions[mid] <= positions[idx] - gap) {
                    i = mid;
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }

            return i;
        };

        for (int i = 0; i < n; i++) {
            ll best = (i > 0 ? dp_pre[i - 1] : 0LL);

            int p = prev(i);

            if (p != -1)
                best = max(best, 1LL * revenue[i] + dp_pre[p]);
            else
                best = max(best, 1LL * revenue[i]);

            dp_pre[i] = best;
        }

        for (int i = n - 1; i >= 0; i--) {
            ll best = (i + 1 < n ? dp_suf[i + 1] : 0LL);

            int nx = next(i);

            if(nx < n)
                best = max(best, 1LL * revenue[i] + dp_suf[nx]);
            else{
                best = max(best, 1LL * revenue[i]);
            }

            dp_suf[i] = best;
        }

        ll maxv = max(dp_pre[n - 1], dp_suf[0]);

        auto getPrev = [&](int idx) -> int {
            int left = 0;
            int right = n - 1;

            int res = -1;
            while (left <= right) {
                int mid = (left + right) / 2;

                if (positions[mid] * 1LL <= positions[idx] - 2 * 1LL * gap) {
                    res = mid;
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }

            return res;
        };

        auto getNext = [&](int idx) -> int {
            int left = 0;
            int right = n - 1;

            int res = -1;
            while (left <= right) {
                int mid = (left + right) / 2;

                if (positions[idx] + 2 * 1LL * gap <= 1LL * positions[mid]) {
                    res = mid;
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }
            }

            return res;
        };

        for (int i = 0; i < n; i++) {
            ll sum = revenue[i] * 1LL * boost;

            int left = getPrev(i);
            if (left != -1) {
                sum += dp_pre[left];
            }

            int right = getNext(i);
            if (right != -1) {
                sum += dp_suf[right];
            }

            maxv = max(maxv, sum);
        }

        return maxv;
    }
};