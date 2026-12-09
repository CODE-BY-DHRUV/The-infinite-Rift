import java.util.ArrayList;
import java.util.Arrays;
import java.util.PriorityQueue;

public class Solution {
    private static final long INF = Long.MAX_VALUE / 4;

    private static class Node implements Comparable<Node> {
        int v;
        long d;

        Node(int v, long d) {
            this.v = v;
            this.d = d;
        }

        @Override
        public int compareTo(Node other) {
            return Long.compare(this.d, other.d);
        }
    }

    public int findMinCycle(ArrayList<ArrayList<ArrayList<Integer>>> adj) {
        int n = adj.size();
        long ans = INF;

        for (int u = 0; u < n; u++) {
            for (ArrayList<Integer> edge : adj.get(u)) {
                int v = edge.get(0);
                long w = edge.get(1);

                // Avoid trivial back-edge u -> v -> u by only running once per unordered pair
                // or skipping the specific edge instance while running Dijkstra from u to v.
                long[] dist = new long[n];
                Arrays.fill(dist, INF);
                dist[u] = 0;

                PriorityQueue<Node> pq = new PriorityQueue<>();
                pq.add(new Node(u, 0));

                boolean skippedOnce = false;
                while (!pq.isEmpty()) {
                    Node cur = pq.poll();
                    if (cur.d != dist[cur.v]) continue;
                    if (cur.d >= ans) break;

                    for (ArrayList<Integer> nxtEdge : adj.get(cur.v)) {
                        int nxt = nxtEdge.get(0);
                        long weight = nxtEdge.get(1);

                        if (cur.v == u && nxt == v && weight == w && !skippedOnce) {
                            skippedOnce = true;
                            continue;
                        }

                        long nd = cur.d + weight;
                        if (nd < dist[nxt]) {
                            dist[nxt] = nd;
                            pq.add(new Node(nxt, nd));
                        }
                    }
                }

                if (dist[v] < INF) {
                    ans = Math.min(ans, dist[v] + w);
                }
            }
        }

        return ans >= INF ? -1 : (int) ans;
    }
}