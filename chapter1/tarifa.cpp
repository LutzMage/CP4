#include <bits/stdc++.h>

using namespace std;

int main() {
    int x, n, pi, n1;

    cin >> x >> n;

    n1 = x;

    while(n--) {
        cin >> pi;
        n1 += (x - pi);
    }

    cout << n1 << "\n";

    return 0;
}
