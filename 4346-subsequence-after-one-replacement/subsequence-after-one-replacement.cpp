class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if (s.length() > t.length())
            return false;
        int n = s.length();
        int m = t.length();

        pair<string, string> mel = {s, t};

        vector<int> left(n, 1e9);

        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i])
                j++;
            if (j < m) {
                left[i] = j;
                j++;
            } else {
                break;
            }
        }

        vector<int> right(n, -1e9);
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i])
                j--;

            if (j >= 0) {
                right[i] = j;
                j--;
            } else
                break;
        }

        for (int i = 0; i < n; i++) {
            int l = (i > 0) ? left[i - 1] : -1;
            int r = (i < n - 1) ? right[i + 1] : m;

            if (l != 1e9 && r != -1e9 && l < r - 1)
                return true;
        }
        return false;
    }
};