class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        
        stack<int> s;
        vector<int> preMins(n), preMaxs(n);
        vector<int> sufMins(n), sufMaxs(n);

        for(int i = 0;i < n;i++){
            while(!s.empty() && nums[s.top()] >= nums[i]) s.pop();

            if(s.empty()){
                preMins[i] += (i + 1);
            }
            else{
                preMins[i] += (i - s.top());
            }
            s.push(i);
        }

        s = stack<int>();
        for(int i = n - 1;i >= 0;i--){
            while(!s.empty() && nums[i] < nums[s.top()]) s.pop();

            if(s.empty()){
                sufMins[i] += (n - i);
            }
            else{
                sufMins[i] += (s.top() - i);
            }
            s.push(i);
        }

        s = stack<int>();
        for(int i = 0;i < n;i++){
            while(!s.empty() && nums[s.top()] <= nums[i]) s.pop();

            if(s.empty()){
                preMaxs[i] += (i + 1);
            }
            else{
                preMaxs[i] += (i - s.top());
            }
            s.push(i);
        }

        s = stack<int>();
        for(int i = n - 1;i >= 0;i--){
            while(!s.empty() && nums[i] > nums[s.top()]) s.pop();

            if(s.empty()){
                sufMaxs[i] += (n - i);
            }
            else{
                sufMaxs[i] += (s.top() - i);
            }
            s.push(i);
        }

        using ll = long long;
        ll sum = 0;

        for(int i = 0;i < n;i++){
            ll mn = 1LL * preMins[i] * sufMins[i];
            ll mx = 1LL * preMaxs[i] * sufMaxs[i];

            sum += 1LL * nums[i] * (mx - mn);
        }

        return sum;
    }
};