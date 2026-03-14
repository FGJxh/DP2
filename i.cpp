#include <iostream>
#include <vector>
using namespace std;

int main() {
        int n , a , b , c;
        cin >> n >> a >> b >> c;
        vector<bool> can_reach(n+1,false);
        can_reach[0] = true;
        for (int i = 0; i <= n; i++) {
                if (can_reach[i]) {
                        if (i + a <= n) can_reach[i+a] = true;
                        if (i + b <= n) can_reach[i+b] = true;
                        if (i + c <= n) can_reach[i+c] = true;
                }
        }
        int count = 0;
        for (int floor = 1; floor <= n; floor++) {
                if (can_reach[floor-1]) {
                        count++;
                }
        }
        cout << count;
        return 0;
}
