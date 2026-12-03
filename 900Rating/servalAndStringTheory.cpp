#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    string s;
    cin >> n >> k;
    cin >> s;

    string r = s;
    reverse(r.begin(), r.end());

    if (k == 0) {
        cout << (s < r ? "YES\n" : "NO\n");
        return;
    }

    // if all characters same → impossible
    // INCLUSION AND EXCLUSION hai bhai
    bool allSame = true;
    for (int i = 1; i < n; i++) {
        if (s[i] != s[0]) {
            allSame = false;
            break;
        }
    }

    if (allSame) cout << "NO\n";
    else cout << "YES\n";
}

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}