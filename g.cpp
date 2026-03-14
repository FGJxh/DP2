#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, w;
    cin >> n >> w;
    vector<int> weight(n);
    vector<int> price(n);
    for (int i = 0; i < n; i++) {
        cin >> weight[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> price[i];
    }
    vector<int> dp(w + 1, 0);
    vector<vector<bool>> take(n + 1, vector<bool>(w + 1, false));
    for (int i = 0; i < n; i++) {
        for (int j = w; j >= weight[i]; j--) {
            if (dp[j - weight[i]] + price[i] > dp[j]) {
                dp[j] = dp[j - weight[i]] + price[i];
                take[i][j] = true;
            }
        }
    }
    vector<int> result;
    int cur = w;
    int max_val = dp[w];
    int best_w = w;
    for (int j = 0; j <= w; j++) {
        if (dp[j] > max_val) {
            max_val = dp[j];
            best_w = j;
        }
    }
    cur = best_w;
    for (int i = n - 1; i >= 0; i--) {
        if (take[i][cur]) {
            result.push_back(i + 1);
            cur -= weight[i];
        }
    }
    sort(result.rbegin(), result.rend());
    cout << result.size() << "\n";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    return 0;
}