#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> giry(n);
    int total = 0;
    for (int i = 0; i < n; i++) {
        cin >> giry[i];
        total += giry[i];
    }
    if (total % 2 != 0) {
        cout << "NO";
        return 0;
    }
    int target = total / 2;
    vector<bool> dp(target+1, false);
    dp[0] = true;
    for (int i = 0; i < n; i++) {
        for (int j = target; j >= giry[i]; j--) {
            if (dp[j - giry[i]]) {
                dp[j] = true;
            }
        }
    }
    if (dp[target]) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    return 0;
}