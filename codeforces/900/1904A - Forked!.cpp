#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a, b;
    cin >> a >> b;

    long long xK, yK, xQ, yQ;
    cin >> xK >> yK;
    cin >> xQ >> yQ;

    vector<pair<int, int>> moves = {
        {a, b}, {a, -b}, {-a, b}, {-a, -b},
        {b, a}, {b, -a}, {-b, a}, {-b, -a}
    };

    set<pair<long long, long long>> kingPositions;

    for (auto [dx, dy] : moves) {
        kingPositions.insert({xK + dx, yK + dy});
    }

    int ans = 0;

    for (auto [dx, dy] : moves) {
        pair<long long, long long> pos = {xQ + dx, yQ + dy};

        if (kingPositions.count(pos)) {
            ans++;
        }
    }

    // Avoid duplicate counting when moves produce duplicate positions
    set<pair<long long, long long>> queenPositions;
    for (auto [dx, dy] : moves) {
        queenPositions.insert({xQ + dx, yQ + dy});
    }

    ans = 0;
    for (auto pos : queenPositions) {
        if (kingPositions.count(pos)) {
            ans++;
        }
    }

    cout << ans << '\n';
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