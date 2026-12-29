#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    if(m > n) cout << "Dr. Chaz will have " << m - n << (m - n == 1 ? " piece " : " pieces ") << "of chicken left over!\n";
    if(n > m) cout << "Dr. Chaz needs " << n - m << " more " << (n - m == 1 ? "piece " : "pieces ") << "of chicken!\n";
    return 0;
}
