public static String shortestPalindrome(String s) {
    if (s == null || s.length() <= 1) {
        return s == null ? "" : s;
    }

    int n = s.length();
    String rev = new StringBuilder(s).reverse().toString();
    String combined = s + "#" + rev;
    int m = combined.length();
    int[] lps = new int[m];

    int len = 0;
    int i = 1;
    while (i < m) {
        if (combined.charAt(i) == combined.charAt(len)) {
            len++;
            lps[i] = len;
            i++;
        } else if (len > 0) {
            len = lps[len - 1];
        } else {
            lps[i] = 0;
            i++;
        }
    }

    int palPrefixLen = lps[m - 1];
    return rev.substring(0, n - palPrefixLen) + s;
}
