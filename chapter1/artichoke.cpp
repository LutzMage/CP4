#include <bits/stdc++.h>

using namespace std;

double MINF = -100000000.0;

double price(int k, int p, int a, int b, int c, int d) {
    return (double) p * (sin(a * k + b) + cos(c * k + d) + 2.0);
}

int main() {
    int p, a, b, c, d, n;

    scanf("%d %d %d %d %d %d", &p, &a, &b, &c, &d, &n);

    double ans = MINF, curr_max = price(1, p, a, b, c, d), last, cprice, lst = 0;

    for(int k = 2; k <= n; k++) {
        last = price(k - 1, p, a, b, c, d);
        cprice = price(k, p, a, b, c, d);

        if(curr_max - cprice < 0) {
            curr_max = cprice;
            lst = 0;
        } else {
            lst += last - cprice;
            ans = max(lst, ans);
        }
    }

    if (ans == MINF) printf("%.6f\n", 0.0);
    else printf("%.6f\n", ans);

    return 0;
}
