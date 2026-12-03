import java.util.ArrayList;

class Solution {
    public boolean graphColoring(ArrayList<ArrayList<Integer>> adj, int m) {
        int v = adj.size();
        int[] color = new int[v];
        return solve(0, v, adj, m, color);
    }

    private boolean solve(int node, int v, ArrayList<ArrayList<Integer>> adj, int m, int[] color) {
        if (node == v) {
            return true;
        }

        for (int c = 1; c <= m; c++) {
            if (isSafe(node, c, adj, color)) {
                color[node] = c;
                if (solve(node + 1, v, adj, m, color)) {
                    return true;
                }
                color[node] = 0;
            }
        }

        return false;
    }

    private boolean isSafe(int node, int c, ArrayList<ArrayList<Integer>> adj, int[] color) {
        for (int neighbor : adj.get(node)) {
            if (color[neighbor] == c) {
                return false;
            }
        }
        return true;
    }
}