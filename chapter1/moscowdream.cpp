#include <bits/stdc++.h>

using namespace std;

int main () {
    int n, a, b, c;
    cin >> a >> b >> c >> n;
    if(n < 3) {
        cout << "NO\n";
        return 0;
    }
    cout << ((a + b + c >= n) && a >= 1 && b >= 1 && c >= 1 ? "YES" : "NO") << "\n";
    return 0;
}
