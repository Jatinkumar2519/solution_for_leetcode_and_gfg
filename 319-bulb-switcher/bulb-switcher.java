class Solution {
    public int bulbSwitch(int n) {
        int left = 1;
        int right = n;

        int res = 0;

        while(left <= right){
            int mid = (left + right)/2;

            if(mid <= n / mid){
                res = mid;
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }

        return res;
    }
}