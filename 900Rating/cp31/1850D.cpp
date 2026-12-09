#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{

    int n;
    ll k; // maximum difference
    cin >> n >> k;

    ll arr[n]{0};
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int maxcount = 0;
    sort(arr, arr + n); // 10^6

    int consecutive_count = 0;
    for (int i = 0; i < n - 1; i++)
    {
        if (abs(arr[i] - arr[i + 1]) <= k)
        {
            consecutive_count++;
        }
        else
        {
            consecutive_count = 0;
        }
        maxcount = max(maxcount, consecutive_count);
    }

    if (maxcount >= 1)
    {
        maxcount++;
        cout<<n-maxcount<<endl;
        return;

    }

    cout << maxcount << endl;
    return;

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
