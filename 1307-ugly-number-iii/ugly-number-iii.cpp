
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        using ll = long long;

        ll lcm_ab = (a * 1LL * b) / gcd(a, b);
        ll lcm_bc = (b * 1LL * c) / gcd(b, c);
        ll lcm_ca = (c * 1LL * a) / gcd(c, a);

        ll lcm_abc = lcm(lcm_ab, (ll)c);

        auto feasible = [&](ll mid) -> bool {
            ll count = mid / a + mid / b + mid / c;

            count -= mid / lcm_ab;
            count -= mid / lcm_bc;
            count -= mid / lcm_ca;

            count += mid / lcm_abc;

            return count >= n;
        };

        ll left = 1, right = 2e9;
        ll res = -1;

        while (left <= right) {
            ll mid = left + (right - left) / 2;

            if (feasible(mid)) {
                res = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return res;
    }
};
