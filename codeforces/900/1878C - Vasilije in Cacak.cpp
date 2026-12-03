#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long n, k, x;
        cin >> n >> k >> x;

        long long minsum = k * (k + 1) / 2;
        long long maxsum = k * (2LL * n - k + 1) / 2;

        if (minsum <= x && x <= maxsum)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}