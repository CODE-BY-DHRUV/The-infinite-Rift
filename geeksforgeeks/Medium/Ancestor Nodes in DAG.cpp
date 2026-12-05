import java.util.*;

class Solution {
    public ArrayList<ArrayList<Integer>> findAncestors(ArrayList<ArrayList<Integer>> adj) {
        int V = adj.size();
        ArrayList<ArrayList<Integer>> ans = new ArrayList<>(V);
        for (int i = 0; i < V; i++) {
            ans.add(new ArrayList<>());
        }

        for (int start = 0; start < V; start++) {
            boolean[] visited = new boolean[V];
            dfs(start, start, adj, visited, ans);
        }

        return ans;
    }

    private void dfs(int start, int curr, ArrayList<ArrayList<Integer>> adj,
                     boolean[] visited, ArrayList<ArrayList<Integer>> ans) {
        visited[curr] = true;

        for (int next : adj.get(curr)) {
            if (!visited[next]) {
                ans.get(next).add(start);
                dfs(start, next, adj, visited, ans);
            }
        }
    }
}