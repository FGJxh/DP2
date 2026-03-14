#include <iostream>
#include <vector>
using namespace std;

const int MOD = 1000000007;
int main() {
    int n, k;
    cin >> n >> k;
    if (n == 1) {
        cout << k % MOD << endl;
        return 0;
    }
    vector<long long> up(k + 1, 0);
    vector<long long> down(k + 1, 0);
    for (int x = 1; x <= k; x++) {
        up[x] = 1;
        down[x] = 1;
    }
    for (int i = 2; i <= n; i++) {
        vector<long long> new_up(k + 1, 0);
        vector<long long> new_down(k + 1, 0);
        vector<long long> pref_down(k + 1, 0);
        for (int x = 1; x <= k; x++) {
            pref_down[x] = (pref_down[x-1] + down[x]) % MOD;
        }
        long long total_up = 0;
        for (int x = 1; x <= k; x++) {
            total_up = (total_up + up[x]) % MOD;
        }
        vector<long long> pref_up(k + 2, 0);
        for (int x = 1; x <= k; x++) {
            pref_up[x] = (pref_up[x-1] + up[x]) % MOD;
        }
        for (int x = 1; x <= k; x++) {
            new_up[x] = pref_down[x-1];
            new_down[x] = (total_up - pref_up[x] + MOD) % MOD;
        }
        up = new_up;
        down = new_down;
    }
    long long ans = 0;
    for (int x = 1; x <= k; x++) {
        ans = (ans + up[x] + down[x]) % MOD;
    }
    cout << ans << endl;
    return 0;
}