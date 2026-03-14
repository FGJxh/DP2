#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n , m;
    cin >> n;
    vector<int> posl_1(n);
    for (int i = 0; i < n; i++) {
        cin >> posl_1[i];
    }
    cin >> m;
    vector<int> posl_2(m);
    for (int j = 0; j < m; j++) {
        cin >> posl_2[j];
    }
    vector<vector<int>> dp(n + 1, vector<int> (m + 1, 0));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (posl_1[i-1] == posl_2[j-1]) {
                dp[i][j] += dp[i-1][j-1] + 1;
            } else {
                dp[i][j] = max(dp[i-1][j] , dp[i][j-1]);
            }
        }
    }
    cout << dp[n][m];
    return 0;
}