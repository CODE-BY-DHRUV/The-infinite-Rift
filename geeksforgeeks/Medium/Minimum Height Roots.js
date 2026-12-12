

import java.util.*;

class Solution {
    public ArrayList<Integer> minHeightRoot(
        ArrayList<ArrayList<Integer>> adj) {

        int V = adj.size();

        ArrayList<Integer> ans = new ArrayList<>();

        if (V <= 2) {
            for (int i = 0; i < V; i++) {
                ans.add(i);
            }
            return ans;
        }

        int[] degree = new int[V];
        boolean[] removed = new boolean[V];

        Queue<Integer> q = new LinkedList<>();

        // Calculate degree and find initial leaves
        for (int i = 0; i < V; i++) {
            degree[i] = adj.get(i).size();

            if (degree[i] == 1) {
                q.offer(i);
            }
        }

        int remaining = V;

        // Remove leaves layer by layer
        while (remaining > 2) {
            int size = q.size();
            remaining -= size;

            for (int i = 0; i < size; i++) {
                int node = q.poll();
                removed[node] = true;

                for (int neighbor : adj.get(node)) {
                    if (!removed[neighbor]) {
                        degree[neighbor]--;

                        if (degree[neighbor] == 1) {
                            q.offer(neighbor);
                        }
                    }
                }
            }
        }

        // Remaining vertices are centers
        while (!q.isEmpty()) {
            ans.add(q.poll());
        }

        return ans;
    }
}

