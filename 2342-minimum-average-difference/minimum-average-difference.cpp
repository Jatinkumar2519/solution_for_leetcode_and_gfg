class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        using ll = long long;

        ll total = accumulate(nums.begin(), nums.end(), 0LL);

        int idx = 0;
        ll sum = 0, minv = INT_MAX;

        for(int i = 0;i < n;i++){
            sum += nums[i];
            total -= nums[i];

            ll diff = abs(sum / (i + 1) - ((i + 1 == n) ? 0 : total / (n - i - 1)));
            if(diff < minv){
                idx = i;
                minv = diff;
            }
        }

        return idx;
    }
};