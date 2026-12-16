class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int maxlen = 0;
        int n = nums.size();
        vector<int> prefix(n),sufix(n);
        int len = 1;
        prefix[0] = sufix.back() = len;
        
        for(int i = 1;i < n;i++){
            if(nums[i - 1] <= nums[i]){
                len++;
            }
            else{
                len = 1;
            }
            prefix[i] = len;
            maxlen = max(maxlen,len);
        }
        len = 1;
        for(int i = n - 2;i >= 0;i--){
            if(nums[i] <= nums[i + 1]){
                len++;
            }
            else{
                len = 1;
            }
            sufix[i] = len;
            maxlen = max(maxlen,len);
        }
        for(int i = 1;i + 1 < n;i++){
            if(nums[i + 1] >= nums[i - 1]){
                maxlen = max(maxlen,prefix[i - 1] + sufix[i + 1]);
            }
        }
        return (maxlen < n) ? maxlen + 1 : maxlen;
    }
};