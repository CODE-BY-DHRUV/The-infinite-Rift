
import java.util.*;

class Solution {
    public int countPaths(ArrayList<ArrayList<Integer>> adj, int src, int dest) {
        final int MOD = 1_000_000_007;

        int V = adj.size();
        int[] indegree = new int[V];

        // Calculate indegree
        for (int i = 0; i < V; i++) {
            for (int node : adj.get(i)) {
                indegree[node]++;
            }
        }

        // Kahn's Algorithm
        Queue<Integer> q = new LinkedList<>();

        for (int i = 0; i < V; i++) {
            if (indegree[i] == 0) {
                q.offer(i);
            }
        }

        // DP: Number of paths from src to each vertex
        long[] dp = new long[V];
        dp[src] = 1;

        while (!q.isEmpty()) {
            int node = q.poll();

            for (int next : adj.get(node)) {
                dp[next] = (dp[next] + dp[node]) % MOD;

                indegree[next]--;

                if (indegree[next] == 0) {
                    q.offer(next);
                }
            }
        }

        return (int) dp[dest];
    }
}

