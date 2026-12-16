#include <bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<int> P(N), B(N);
        for (int i = 0; i < N; i++) {
            cin >> P[i];
        }
        for (int i = 0; i < N; i++) {
            cin >> B[i];
        }
        int champion = -1;
        for (int i = 0; i < N; i++) {
            if (P[i] == N) {
                champion = i;
                break;
            }
        }
        int ans = 0;
        auto solve = [&](int start, int end, int step) {
            int groups = 0;
            int mx = 0;
            bool has = false;
            bool started = false;
            for (int i = start; i != end; i += step) {
                if (B[i] == 1) {
                    if (has || mx > P[i]) {
                        groups++;
                        mx = 0;
                        has = false;
                        started = false;
                    }
                    mx = P[i];
                    has = true;
                    started = true;
                }
                else {

                    if (has && P[i] > mx) {
                        groups++;
                        mx = 0;
                        has = false;
                        started = false;
                    }

                    mx = max(mx, P[i]);
                    started = true;
                }
            }
            if (started) {
                groups++;
            }

            return groups;
        };
        ans += solve(champion - 1, -1, -1);
        ans += solve(champion + 1, N, 1);
        cout << ans << '\n';
    }
    return 0;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna