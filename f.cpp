#include <iostream>
#include <vector>

using namespace std;

const int INF = 1e9;
int main() {
    int n;
    cin >> n;
    int w;
    vector<int> weight(n);
    for (int i = 0; i < n; i++) {
        cin >> weight[i];
    }
    cin >> w;
    vector<int> dp(w + 1, INF);
    vector<int> prev(w+1, -1);
    dp[0] = 0;
    for (int sum = 1; sum <= w; sum++) {
        for (int i = 0; i < n; i++) {
            int x = weight[i];
            if (sum >= x && dp[sum-x] + 1 < dp[sum]) {
                dp[sum] = dp[sum-x] + 1;
                prev[sum] = x;
            }
        }
    }
    if (dp[w] == INF) {
        cout << -1;
        return 0;
    } else {
        vector<int> result;
        int current = w;
        while (current > 0) {
            int x = prev[current];
            result.push_back(x);
            current -= x;
        }
        for (int i = 0; i < result.size(); i++) {
            cout << result[i] << " ";
        }
    }
    return 0;
}