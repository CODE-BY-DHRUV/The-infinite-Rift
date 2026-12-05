import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {
    static final long MOD = 1_000_000_007L;

    static class SegTree {
        int n;
        long[] sum;
        boolean[] lazySet;
        long[] lazyM;
        long[] lazyC;

        SegTree(long[] arr) {
            this.n = arr.length;
            this.sum = new long[4 * n];
            this.lazySet = new boolean[4 * n];
            this.lazyM = new long[4 * n];
            this.lazyC = new long[4 * n];
            build(1, 0, n - 1, arr);
        }

        private void build(int node, int l, int r, long[] arr) {
            if (l == r) {
                sum[node] = arr[l] % MOD;
                return;
            }
            int mid = (l + r) >>> 1;
            build(node << 1, l, mid, arr);
            build(node << 1 | 1, mid + 1, r, arr);
            sum[node] = (sum[node << 1] + sum[node << 1 | 1]) % MOD;
        }

        private long rangeIndexSum(long l, long r) {
            long len = r - l + 1;
            long pairSum = (l + r) % MOD;
            long prod = (pairSum * (len % MOD)) % MOD;
            if ((prod & 1L) == 1L) {
                prod += MOD;
            }
            return (prod >> 1) % MOD;
        }

        private void applyLinear(int node, int l, int r, long m, long c) {
            long len = r - l + 1L;
            long idxSum = rangeIndexSum(l, r);
            long term1 = (m * idxSum) % MOD;
            long term2 = (c * (len % MOD)) % MOD;
            sum[node] = (term1 + term2) % MOD;
            lazySet[node] = true;
            lazyM[node] = m;
            lazyC[node] = c;
        }

        private void push(int node, int l, int r) {
            if (!lazySet[node] || l == r) return;
            int mid = (l + r) >>> 1;
            applyLinear(node << 1, l, mid, lazyM[node], lazyC[node]);
            applyLinear(node << 1 | 1, mid + 1, r, lazyM[node], lazyC[node]);
            lazySet[node] = false;
        }

        long pointQuery(int node, int l, int r, int idx) {
            if (l == r) {
                return sum[node];
            }
            push(node, l, r);
            int mid = (l + r) >>> 1;
            if (idx <= mid) {
                return pointQuery(node << 1, l, mid, idx);
            } else {
                return pointQuery(node << 1 | 1, mid + 1, r, idx);
            }
        }

        void rangeAssignLinear(int node, int l, int r, int ql, int qr, long m, long c) {
            if (ql <= l && r <= qr) {
                applyLinear(node, l, r, m, c);
                return;
            }
            push(node, l, r);
            int mid = (l + r) >>> 1;
            if (ql <= mid) {
                rangeAssignLinear(node << 1, l, mid, ql, qr, m, c);
            }
            if (qr > mid) {
                rangeAssignLinear(node << 1 | 1, mid + 1, r, ql, qr, m, c);
            }
            sum[node] = (sum[node << 1] + sum[node << 1 | 1]) % MOD;
        }

        long rangeSum(int node, int l, int r, int ql, int qr) {
            if (ql <= l && r <= qr) {
                return sum[node];
            }
            push(node, l, r);
            int mid = (l + r) >>> 1;
            long res = 0;
            if (ql <= mid) {
                res = (res + rangeSum(node << 1, l, mid, ql, qr)) % MOD;
            }
            if (qr > mid) {
                res = (res + rangeSum(node << 1 | 1, mid + 1, r, ql, qr)) % MOD;
            }
            return res;
        }
    }

    public static void main(String[] args) throws Exception {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = null;

        String line;
        int n = 0;
        while ((line = br.readLine()) != null) {
            st = new StringTokenizer(line);
            if (st.hasMoreTokens()) {
                n = Integer.parseInt(st.nextToken());
                break;
            }
        }

        long[] arr = new long[n];
        for (int i = 0; i < n; i++) {
            while (st == null || !st.hasMoreTokens()) {
                st = new StringTokenizer(br.readLine());
            }
            arr[i] = Long.parseLong(st.nextToken()) % MOD;
        }

        while (st == null || !st.hasMoreTokens()) {
            st = new StringTokenizer(br.readLine());
        }
        int q = Integer.parseInt(st.nextToken());

        SegTree seg = new SegTree(arr);
        long total = 0;

        for (int i = 0; i < q; i++) {
            while (st == null || !st.hasMoreTokens()) {
                st = new StringTokenizer(br.readLine());
            }
            int type = Integer.parseInt(st.nextToken());

            while (st == null || !st.hasMoreTokens()) {
                st = new StringTokenizer(br.readLine());
            }
            int l = Integer.parseInt(st.nextToken());

            while (st == null || !st.hasMoreTokens()) {
                st = new StringTokenizer(br.readLine());
            }
            int r = Integer.parseInt(st.nextToken());

            if (type == 1) {
                long x = seg.pointQuery(1, 0, n - 1, l) % MOD;
                long m = x;
                long offset = ((1L - l) % MOD + MOD) % MOD;
                long c = (x * offset) % MOD;
                seg.rangeAssignLinear(1, 0, n - 1, l, r, m, c);
            } else {
                total = (total + seg.rangeSum(1, 0, n - 1, l, r)) % MOD;
            }
        }

        System.out.println(total % MOD);
    }
}