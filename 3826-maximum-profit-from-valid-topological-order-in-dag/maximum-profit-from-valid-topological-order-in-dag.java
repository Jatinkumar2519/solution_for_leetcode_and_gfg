class Solution {
    int n;
    int[] score;
    int[] prerequisite;
    int[] dp;

    private int solve(int mask) {
        if (mask == (1 << n) - 1) return 0;

        if (dp[mask] != -1) return dp[mask];

        int pos = Integer.bitCount(mask) + 1;
        int maxv = Integer.MIN_VALUE;

        for (int node = 0; node < n; node++) {

            if ((mask & (1 << node)) != 0) continue;

            if ((prerequisite[node] & mask) != prerequisite[node]) continue;

            maxv = Math.max(maxv,
                pos * score[node] + solve(mask | (1 << node)));
        }

        return dp[mask] = maxv;
    }

    public int maxProfit(int n, int[][] edges, int[] score) {
        this.n = n;
        this.score = score;

        prerequisite = new int[n];

        for (int[] edge : edges) {
            int u = edge[0];
            int v = edge[1];

            prerequisite[v] |= (1 << u);
        }

        dp = new int[1 << n];
        Arrays.fill(dp, -1);

        return solve(0);
    }
}