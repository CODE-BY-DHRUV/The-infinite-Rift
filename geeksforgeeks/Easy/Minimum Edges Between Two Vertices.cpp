
import java.util.*;

class Solution {
    public int minEdges(ArrayList<ArrayList<Integer>> adj, int u, int v) {
        int n = adj.size();

        if (u == v) return 0;

        boolean[] vis = new boolean[n];
        Queue<Integer> q = new LinkedList<>();

        q.offer(u);
        vis[u] = true;

        int dist = 0;

        while (!q.isEmpty()) {
            int size = q.size();
            dist++;

            while (size-- > 0) {
                int node = q.poll();

                for (int next : adj.get(node)) {
                    if (next == v) {
                        return dist;
                    }

                    if (!vis[next]) {
                        vis[next] = true;
                        q.offer(next);
                    }
                }
            }
        }

        return -1;
    }
}

