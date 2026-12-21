#include <cctype>
#include <cstring>
#include <string>
using namespace std;

class Solution {
    string a, b;
    int n, m;
    bool seen[41][41][2001];  // states already known to fail

    // diff > 0: a has unmatched wildcards; diff < 0: b has them
    bool dfs(int i, int j, int diff) {
        if (i == n && j == m) return diff == 0;

        bool& visited = seen[i][j][diff + 1000];
        if (visited) return false;
        visited = true;

        if (i < n && isdigit(a[i])) {
            int value = 0;
            for (int k = i; k < n && isdigit(a[k]); ++k) {
                value = value * 10 + (a[k] - '0');
                if (dfs(k + 1, j, diff + value)) return true;
            }
            return false;
        }

        if (j < m && isdigit(b[j])) {
            int value = 0;
            for (int k = j; k < m && isdigit(b[k]); ++k) {
                value = value * 10 + (b[k] - '0');
                if (dfs(i, k + 1, diff - value)) return true;
            }
            return false;
        }

        if (diff > 0) return j < m && dfs(i, j + 1, diff - 1);
        if (diff < 0) return i < n && dfs(i + 1, j, diff + 1);

        return i < n && j < m && a[i] == b[j] && dfs(i + 1, j + 1, 0);
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        memset(seen, 0, sizeof(seen));
        return dfs(0, 0, 0);
    }
};