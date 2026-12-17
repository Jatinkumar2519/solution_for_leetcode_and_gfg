class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n <= 2) return n;

        vector<int> prefix(n,1), suffix(n,1);

        prefix[1] = 2;
        for(int i = 2; i < n; i++){
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2])
                prefix[i] = prefix[i-1] + 1;
            else
                prefix[i] = 2;
        }

        suffix[n - 2] = 2;
        for(int i = n-3; i >= 0; i--){
            if(nums[i+1] - nums[i] == nums[i+2] - nums[i+1])
                suffix[i] = suffix[i+1] + 1;
            else
                suffix[i] = 2;
        }

        int ans = 2;

        for(int i = 1; i < n-1; i++){
            ans = max(ans, prefix[i] + 1);
            ans = max(ans, suffix[i] + 1);

            if((nums[i+1] - nums[i-1]) % 2 == 0){
                int d = (nums[i+1] - nums[i-1]) / 2;
                int left = 1, right = 1;

                if(i-2 >= 0 && nums[i-1] - nums[i-2] == d)
                    left = prefix[i-1];

                if(i+2 < n && nums[i+2] - nums[i+1] == d)
                    right = suffix[i+1];

                ans = max(ans, left + right + 1);
            }
        }

        return ans;
    }
};