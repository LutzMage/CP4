#include <bits/stdc++.h>

using namespace std;

int main() {
    int tc, n, m, k, ki, stickers[32], prizes[11];
    bool reqs[11][32];
    long long ans;

    cin >> tc;

    while(tc--) {
        ans = 0;
        cin >> n >> m;

        for(int i = 0; i < n; i++)
            for(int j = 0; j < m; j++)
                reqs[i][j] = 0;

        for(int i = 0; i < n; i++) {
            cin >> k;
            while(k--) {
                cin >> ki;
                reqs[i][ki - 1] = 1;
            }
            cin >> prizes[i];
        }

        for(int i = 0; i < m; i++) cin >> stickers[i];

        for(int i = 0; i < n; i++) {
            bool can = true;
            int how_many = 10000;
            for(int j = 0; j < m; j++) {
                if (reqs[i][j]){
                    can = can && stickers[j] > 0;
                    if(can) how_many = min(how_many, stickers[j]);
                }
            }

            if(can) ans += (how_many * prizes[i]);
        }

        cout << ans << "\n";
    }
    return 0;
}
