#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define all(x) (x).begin(), (x).end()
#define MIN_IN(A) (*min_element(all(A)))
#define MAX_IN(A) (*max_element(all(A)))
#define MIN_AT(A) (min_element(all(A)) - (A).begin())
#define MAX_AT(A) (max_element(all(A)) - (A).begin())
#define COUNT(V, A) count(all(V), (A))
#define GCD(a, b) __gcd((a), (b))
#define LCM(a, b) ((ll)(a) / __gcd((ll)(a), (ll)(b)) * (b))
#define SORT(A) sort(all(A))
#define RSORT(A) sort(all(A), greater<>())
#define REVERSE(A) reverse(all(A))

void solve() {
    int s1,s2,s3,s4;
    cin>>s1>>s2>>s3>>s4;
    vi v = {s1,s2,s3,s4};
    int mx1 = max(s1,s2);
    int mx2 = max(s3,s4);
    SORT(v);
    if(v[0] == mx1 || v[0] == mx2) {
        cout<<"NO\n";
    }
    if(v[1] == mx1 || v[1] == mx2) {
        cout<<"NO\n";
    }
    else {
        cout<<"YES\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}