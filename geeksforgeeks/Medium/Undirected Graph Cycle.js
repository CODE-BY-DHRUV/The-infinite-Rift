
class Solution {

    public boolean isCycle(ArrayList<ArrayList<Integer>> adj) {

        int V = adj.size();
        boolean[] visited = new boolean[V];

        for (int i = 0; i < V; i++) {

            if (!visited[i]) {
                if (bfs(i, adj, visited)) {
                    return true;
                }
            }
        }

        return false;
    }

    boolean bfs(int src, ArrayList<ArrayList<Integer>> adj,
                boolean[] visited) {

        Queue<int[]> q = new LinkedList<>();

        q.offer(new int[]{src, -1});
        visited[src] = true;

        while (!q.isEmpty()) {

            int[] curr = q.poll();

            int node = curr[0];
            int parent = curr[1];

            for (int neighbor : adj.get(node)) {

                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.offer(new int[]{neighbor, node});
                }
                else if (neighbor != parent) {
                    return true;
                }
            }
        }

        return false;
    }
}

