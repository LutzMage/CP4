#include <bits/stdc++.h>

using namespace std;

int main() {
    int s0, s1, r0, r1, sr, rr;
    while(1) {
        cin >> s0 >> s1 >> r0 >> r1;

        if(s0 + s1 + r0 + r1 == 0) break;

        if(s1 > s0) sr = s1 * 10 + s0;
        else sr = s0 * 10 + s1;

        if(r1 > r0) rr = r1 * 10 + r0;
        else rr = r0 * 10 + r1;

        if(sr == rr) {
            cout << "Tie.\n";
            continue;
        }

        if(sr == 21) cout << "Player 1 wins.\n";
        else if(rr == 21) cout << "Player 2 wins.\n";
        else if(s1 == s0 || r1 == r0){
            if(r1 == r0 && s1 == s0) cout << "Player " << (rr > sr ? "2" : "1") << " wins.\n";
            else if(s1 == s0) cout << "Player 1 wins.\n";
            else cout << "Player 2 wins.\n";
        } else {
            cout << "Player " << (rr > sr ? "2" : "1") << " wins.\n";
        }
    }
    return 0;
}
