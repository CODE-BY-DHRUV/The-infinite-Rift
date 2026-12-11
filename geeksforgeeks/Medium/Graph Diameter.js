import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Queue;

class Solution {
    private static class Result {
        final int node;
        final int dist;

        Result(int node, int dist) {
            this.node = node;
            this.dist = dist;
        }
    }

    private Result farthestNode(int start, int V, ArrayList<ArrayList<Integer>> adj) {
        int[] dist = new int[V];
        Arrays.fill(dist, -1);

        Queue<Integer> q = new ArrayDeque<>();
        dist[start] = 0;
        q.offer(start);

        int bestNode = start;
        int maxDist = 0;

        while (!q.isEmpty()) {
            int u = q.poll();
            if (dist[u] > maxDist) {
                maxDist = dist[u];
                bestNode = u;
            }

            for (int v : adj.get(u)) {
                if (dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    q.offer(v);
                }
            }
        }

        return new Result(bestNode, maxDist);
    }

    public int diameter(ArrayList<ArrayList<Integer>> adj) {
        int V = adj.size();
        Result first = farthestNode(0, V, adj);
        Result second = farthestNode(first.node, V, adj);
        return second.dist;
    }
}