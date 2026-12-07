#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n, k, x;
    cin >> n >> k >> x;

    ll minsum = 0;
    minsum = (k * (k + 1)) / 2;
    ll maxsum = 0;
    maxsum = (n * (n + 1) / 2) - (((n - k) * (n - k + 1)) / 2);
    if (minsum <= x && x <= maxsum)
    {
        cout << "YES" << endl;
        return;
    }
    else
    {
        cout << "NO" << endl;
        return;
    }
}

int main()
{

    int t = 0;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}