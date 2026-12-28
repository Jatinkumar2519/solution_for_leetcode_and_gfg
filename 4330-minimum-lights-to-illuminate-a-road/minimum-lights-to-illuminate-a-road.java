class Solution {
    public int minLights(int[] lights) {
        int n = lights.length;
        int[] arr = new int[n + 1];

        for (int i = 0; i < n; i++) {
            if(lights[i] == 0) continue;

            int x = Math.max(0, i - lights[i]);
            int y = Math.min(n - 1, i + lights[i]);

            arr[x]++;
            arr[y + 1]--;
        }

        for (int i = 1; i < n; i++) {
            arr[i] += arr[i - 1];
        }

        int count = 0, zero = 0;

        for (int i = 0; i < n; i++) {
            if (arr[i] == 0)
                zero++;
            else {
                count += (zero / 3);
                count += (zero % 3 > 0) ? 1 : 0;
                zero = 0;
            }
        }

        count += (zero / 3);
        count += (zero % 3 > 0) ? 1 : 0;

        return count;
    }
}