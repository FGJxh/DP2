#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    int w;
    cin >> w;
    vector<int> weight(n);
    for (int i = 0; i < n; i++) {
        cin >> weight[i];
    }
    vector<int> dp(w + 1, 0);
    dp[0] = 0;
    for (int i = 0; i < n; i++) {
        for (int j = w; j >= weight[i]; j--) {
            dp[j] = max(dp[j], dp[j - weight[i]] + weight[i]);
        }
    }
    cout << dp[w];
    return 0;
}