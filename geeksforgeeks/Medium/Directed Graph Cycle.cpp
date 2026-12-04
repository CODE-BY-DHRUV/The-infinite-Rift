import java.util.ArrayList;

class Solution {
    private boolean dfs(int u, ArrayList<ArrayList<Integer>> adj, boolean[] visited, boolean[] inPath) {
        visited[u] = true;
        inPath[u] = true;

        for (int v : adj.get(u)) {
            if (inPath[v]) {
                return true;
            }
            if (!visited[v] && dfs(v, adj, visited, inPath)) {
                return true;
            }
        }

        inPath[u] = false;
        return false;
    }

    public boolean isCyclic(ArrayList<ArrayList<Integer>> adj) {
        int V = adj.size();
        boolean[] visited = new boolean[V];
        boolean[] inPath = new boolean[V];

        for (int i = 0; i < V; i++) {
            if (!visited[i] && dfs(i, adj, visited, inPath)) {
                return true;
            }
        }
        return false;
    }
}