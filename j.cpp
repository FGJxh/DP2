#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    cin >> m;
    vector<int> b(m);
    for (int i = 0; i < m; ++i) {
        cin >> b[i];
    }
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    vector<vector<int>> parent(n + 1, vector<int>(m + 1, -1));
    for (int i = 1; i <= n; ++i) {
        int best_len = 0;
        int best_idx = -1;
        for (int j = 1; j <= m; ++j) {
            dp[i][j] = dp[i - 1][j];
            parent[i][j] = parent[i - 1][j];

            if (a[i - 1] == b[j - 1]) {
                if (best_len + 1 > dp[i][j]) {
                    dp[i][j] = best_len + 1;
                    parent[i][j] = best_idx;
                }
            }
            if (a[i - 1] > b[j - 1]) {
                if (dp[i - 1][j] > best_len) {
                    best_len = dp[i - 1][j];
                    best_idx = j;
                }
            }
        }
    }
    int max_len = 0;
    int pos_j = -1;
    for (int j = 1; j <= m; ++j) {
        if (dp[n][j] > max_len || (dp[n][j] == max_len && (pos_j == -1 || b[j - 1] < b[pos_j - 1]))) {
            max_len = dp[n][j];
            pos_j = j;
        }
    }
    cout << max_len << '\n';
    if (max_len > 0) {
        vector<int> sequence;
        int i = n, j = pos_j;
        while (j != -1) {
            sequence.push_back(b[j - 1]);
            j = parent[i][j];
            i--;
        }
        reverse(sequence.begin(), sequence.end());
        for (size_t k = 0; k < sequence.size(); ++k) {
            if (k > 0) cout << ' ';
            cout << sequence[k];
        }
    }
    return 0;
}