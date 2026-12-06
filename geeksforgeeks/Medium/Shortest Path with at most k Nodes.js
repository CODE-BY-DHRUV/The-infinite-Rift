import java.util.*;

class Solution {
    public int findCheapestCost(int n, int[][] edges, int src, int dst, int k) {
        int[] dist = new int[n];
        Arrays.fill(dist, Integer.MAX_VALUE);
        dist[src] = 0;

        // At most k intermediate nodes means at most k + 1 edges
        for (int i = 0; i <= k; i++) {
            int[] temp = Arrays.copyOf(dist, n);
            boolean updated = false;

            for (int[] edge : edges) {
                int u = edge[0];
                int v = edge[1];
                int w = edge[2];

                if (dist[u] != Integer.MAX_VALUE && dist[u] + w < temp[v]) {
                    temp[v] = dist[u] + w;
                    updated = true;
                }
            }

            dist = temp;
            if (!updated) break;
        }

        return dist[dst] == Integer.MAX_VALUE ? -1 : dist[dst];
    }
}