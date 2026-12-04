#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k, m;
        cin >> n >> k >> m;

        if (k > m) {
            cout << "NO" << endl;
            continue;
        }

        vector<int> arr(n, 1);
        arr[k - 1] = m - k + 1;

        cout << "YES" << endl;

        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    return 0;
}
