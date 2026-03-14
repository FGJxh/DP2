#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int find_pos(const vector<int>& tails, int x) {
    int left = 0;
    int right = tails.size();
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (tails[mid] < x) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }
    return left;
}

int main() {
    int n, a1, k, b, m;
    cin >> n >> a1 >> k >> b >> m;
    vector<int> nummers(n);
    nummers[0] = a1;
    for (int i = 1; i < n; i++) {
        nummers[i] = (k * nummers[i - 1] + b) % m;
    }
    vector<int> tails;
    vector<int> tails_indices;
    vector<int> prev(n, -1);
    for (int i = 0; i < n; i++) {
        int x = nummers[i];
        int pos = find_pos(tails, x);
        if (pos == tails.size()) {
            tails.push_back(x);
            tails_indices.push_back(i);
        } else {
            tails[pos] = x;
            tails_indices[pos] = i;
        }
        if (pos > 0) {
            prev[i] = tails_indices[pos - 1];
        }
    }
    int length = tails.size();
    cout << length << endl;
    vector<int> result(length);
    int idx = tails_indices[length - 1];
    for (int i = length - 1; i >= 0; i--) {
        result[i] = nummers[idx];
        idx = prev[idx];
    }
    for (int i = 0; i < length; i++) {
        cout << result[i] << " ";
    }
    cout << endl;
    return 0;
}