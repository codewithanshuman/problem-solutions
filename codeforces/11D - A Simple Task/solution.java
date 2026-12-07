import java.util.*;
import java.io.*;

public class Main {
    public static void main(String[] args) throws IOException {
        StreamTokenizer in = new StreamTokenizer(new BufferedInputStream(System.in));
        in.nextToken();
        int n = (int) in.nval;
        in.nextToken();
        int m = (int) in.nval;

        int[] adj = new int[n];
        for (int i = 0; i < m; i++) {
            in.nextToken();
            int a = (int) in.nval - 1;
            in.nextToken();
            int b = (int) in.nval - 1;
            adj[a] |= 1 << b;
            adj[b] |= 1 << a;
        }

        int size = 1 << n;
        long[] dp = new long[size * n];
        for (int i = 0; i < n; i++) dp[(1 << i) * n + i] = 1;

        long total = 0;
        for (int mask = 1; mask < size; mask++) {
            int start = Integer.numberOfTrailingZeros(mask);
            boolean big = Integer.bitCount(mask) >= 3;
            int higher = ~((1 << (start + 1)) - 1); 
            int base = mask * n;
            for (int v = start; v < n; v++) {
                long c = dp[base + v];
                if (c == 0) continue;
                if (big && ((adj[v] >> start) & 1) != 0) total += c;
                int cand = adj[v] & ~mask & higher;
                while (cand != 0) {
                    int low = cand & -cand;
                    dp[(mask | low) * n + Integer.numberOfTrailingZeros(low)] += c;
                    cand ^= low;
                }
            }
        }
        System.out.println(total / 2);
    }
}
