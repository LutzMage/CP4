#include <bits/stdc++.h>

using namespace std;

int main() {
    int tc, ans, idx;
    char cur;

    scanf("%d\n", &tc);

    while(tc--) {
        string world;
        getline(cin,world);
        stack<int> s;
        ans = 0;

        for(int i = 0; i < world.size(); i++){
            cur = world[i];
            if(cur == '\\') {
                s.push(i);
            } else if(cur == '/' && !s.empty()) {
                idx = s.top();
                ans += (i - idx);
                s.pop();
            }
        }

        cout << ans << "\n";
    }

    return 0;
}
