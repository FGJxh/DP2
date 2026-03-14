#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    int w;
    cin >> w;
    vector<int> massa(n);
    for (int i = 0; i < n; i++) {
        cin >> massa[i];
    }
    vector<bool> dp(w+1, false);
    dp[0] = true;
    for (int i = 0; i < n; i++) {
        for (int j = w; j >= massa[i]; --j) {
            if (dp[j - massa[i]]) {
                dp[j] = true;
            }
        }
    }
    if (dp[w]) {
        cout << "yes";
    } else {
        cout << "no";
    }
    return 0;
}