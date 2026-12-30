#include <bits/stdc++.h>

using namespace std;

int main() {
    int tc, n;

    cin >> tc;

    while(tc--) {
        cin >> n;

        cout << (int)(abs(315 * n + 36962) % 100 / 10) << "\n";
    }

    return 0;
}
