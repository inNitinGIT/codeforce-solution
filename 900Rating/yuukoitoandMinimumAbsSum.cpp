#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n];
        int sum = 0;
        for (auto &x : a)
        {
            cin >> x;
        }

        if (a[0] != -1 || a[n - 1] != -1)
        {
            if (a[0] == -1)
            {
                sum = a[n - 1];
                sum = abs(sum);
                a[0] = sum;
            }
            else if (a[n - 1] == -1)
            {
                sum = a[0];
                sum = abs(sum);
                a[n - 1] = sum;
            }
            else
            {
                sum = a[n - 1] - a[0];
                sum = abs(sum);
            }
        }

        for (int i = 0; i < n; i++)
        {
            if (a[i] == -1)
            {
                a[i] = 0;
            }
        }

        int dif = abs(a[0] - a[n - 1]);
        cout << dif << endl;
        for (auto x : a)
        {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}
