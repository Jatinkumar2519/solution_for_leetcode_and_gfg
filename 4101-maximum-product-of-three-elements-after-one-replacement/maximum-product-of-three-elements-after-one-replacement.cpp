class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        using ll = long long;

        // vector<ll> prefixMin(n), suffixMin(n), prefixMax(n), suffixMax(n);
        ll maxv = LLONG_MIN;

        ll pos = 1e5;
        ll neg = -1e5;

        // prefixMin[0] = prefixMax[0] = nums[0];
        // for(int i = 1;i < n;i++){
        //     prefixMin[i] = min(prefixMin[i - 1], 1LL * nums[i]);
        //     prefixMax[i] = max(prefixMax[i - 1], 1LL * nums[i]);
        // }

        // suffixMin[n - 1] = suffixMax[n - 1] = nums[n - 1];
        // for(int i = n - 2;i >= 0;i--){
        //     suffixMin[i] = min(suffixMin[i + 1], 1LL * nums[i]);
        //     suffixMax[i] = max(suffixMax[i + 1], 1LL * nums[i]);
        // }

        // for(int i = 1;i + 1 < n;i++){
        //     maxv = max({
        //         maxv,
        //         prefixMin[i - 1] * suffixMin[i + 1] * pos,
        //         prefixMin[i - 1] * suffixMax[i + 1] * pos,
        //         prefixMin[i - 1] * suffixMin[i + 1] * neg,
        //         prefixMin[i - 1] * suffixMax[i + 1] * neg,
        //         prefixMax[i - 1] * suffixMin[i + 1] * pos,
        //         prefixMax[i - 1] * suffixMax[i + 1] * pos,
        //         prefixMax[i - 1] * suffixMin[i + 1] * neg,
        //         prefixMax[i - 1] * suffixMax[i + 1] * neg
        //     });
        // }

        ll min1 = INT_MAX;
        ll min2 = INT_MAX;
        ll max1 = INT_MIN;
        ll max2 = INT_MIN;

        for(int i = 0;i < n;i++){
            if(min1 > nums[i]){
                min2 = min1;
                min1 = nums[i];
            }
            else if(min2 > nums[i]){
                min2 = nums[i];
            }

            if(max1 < nums[i]){
                max2 = max1;
                max1 = nums[i];
            }
            else if(max2 < nums[i]){
                max2 = nums[i];
            }
        }

        maxv = max({
            maxv,
            pos * min1 * min2,
            pos * min1 * max1,
            pos * min1 * max2,
            neg * min1 * min2,
            neg * min1 * max1,
            neg * min1 * max2,
            pos * min2 * max1,
            pos * min2 * max2,
            neg * min2 * max1,
            neg * min2 * max2,
            neg * max1 * max2,
            pos * max1 * max2,
        });

        return maxv;
    }
};