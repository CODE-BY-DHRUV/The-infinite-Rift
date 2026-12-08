import java.util.*;

class Solution {
    public int primMST(ArrayList<ArrayList<ArrayList<Integer>>> adj) {
        int V = adj.size();
        boolean[] visited = new boolean[V];

        // Min-heap storing {edgeWeight, vertex}
        PriorityQueue<int[]> pq = new PriorityQueue<>(Comparator.comparingInt(a -> a[0]));
        pq.offer(new int[]{0, 0});

        int mstWeight = 0;
        int edgesIncluded = 0;

        while (!pq.isEmpty() && edgesIncluded < V) {
            int[] curr = pq.poll();
            int wt = curr[0];
            int u = curr[1];

            if (visited[u]) continue;

            visited[u] = true;
            mstWeight += wt;
            edgesIncluded++;

            for (ArrayList<Integer> edge : adj.get(u)) {
                int v = edge.get(0);
                int w = edge.get(1);
                if (!visited[v]) {
                    pq.offer(new int[]{w, v});
                }
            }
        }

        return mstWeight;
    }
}