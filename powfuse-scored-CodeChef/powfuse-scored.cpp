
#include <bits/stdc++.h>
using namespace std;

int countTrailingZeros(long long x) {
    int count = 0;

    while (x % 2 == 0) {
        count++;
        x /= 2;
    }

    return count;
}

void solve() {
    int n;
    cin >> n;

    long long sum = 0;
    long long cnt[55] = {};

    vector<long long> a;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        sum += x;

        if ((x & (x - 1)) == 0) {
            int p = countTrailingZeros(x);
            cnt[p]++;
        } else {
            a.push_back(x);
        }
    }

    // Total sum must be a power of 2.
    if ((sum & (sum - 1)) != 0) {
        cout << "NO\n";
        return;
    }

    int highest = countTrailingZeros(sum);

    sort(a.begin(), a.end());

    // Store distinct values with their frequencies.
    vector<pair<long long, int>> freq;

    for (long long x : a) {
        if (!freq.empty() && freq.back().first == x) {
            freq.back().second++;
        } else {
            freq.push_back({x, 1});
        }
    }

    vector<int> boosters[55];
    vector<pair<long long, long long>> operations;

    // Process non-power-of-two values.
    for (int i = (int)freq.size() - 1; i >= 0; i--) {
        long long y = freq[i].first;
        int count = freq[i].second;

        if (count == 0) continue;

        int k = 64 - __builtin_clzll(y);
        long long x = (1LL << k) - y;

        if ((x & (x - 1)) == 0) {
            int p = countTrailingZeros(x);

            for (int j = 0; j < count; j++) {
                boosters[p].push_back(k);
            }
        } else {
            auto it = lower_bound(
                freq.begin(),
                freq.begin() + i,
                make_pair(x, -1)
            );

            if (it == freq.begin() + i ||
                it->first != x ||
                it->second < count) {
                cout << "NO\n";
                return;
            }

            it->second -= count;

            for (int j = 0; j < count; j++) {
                operations.push_back({x, y});
            }

            cnt[k] += count;
        }
    }

    // Process powers of two from smallest to largest.
    for (int i = 0; i < highest; i++) {

        if (cnt[i] < (long long)boosters[i].size()) {
            cout << "NO\n";
            return;
        }

        // Perform booster operations.
        for (int k : boosters[i]) {
            long long x = 1LL << i;
            long long y = (1LL << k) - x;

            operations.push_back({x, y});

            cnt[i]--;
            cnt[k]++;
        }

        // Remaining elements must form pairs.
        if (cnt[i] % 2 != 0) {
            cout << "NO\n";
            return;
        }

        long long pairs = cnt[i] / 2;
        long long x = 1LL << i;

        for (long long j = 0; j < pairs; j++) {
            operations.push_back({x, x});
        }

        cnt[i + 1] += pairs;
        cnt[i] = 0;
    }

    cout << "YES\n";

    for (auto [x, y] : operations) {
        cout << x << " " << y << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna