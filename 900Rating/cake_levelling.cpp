#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void Nitinsolved() {
    int n;
    cin >> n;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // solution :
           ll ans = LLONG_MAX, sum = 0;  // LLONG_MAX both are same 1e9

        for(int i=0; i<n; i++)
        {
            sum += a[i];
            ans = min(ans, sum / (i + 1));
            cout << ans << " ";
        }
        cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {

        Nitinsolved();
    }

    return 0;
}