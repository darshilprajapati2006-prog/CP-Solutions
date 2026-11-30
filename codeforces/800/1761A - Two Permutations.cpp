#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, a, b;
        scanf("%d %d %d", &n, &a, &b);
        bool ok = (a == n && b == n) || (a + b <= n - 2);
        puts(ok ? "Yes" : "No");
    }
    return 0;
}