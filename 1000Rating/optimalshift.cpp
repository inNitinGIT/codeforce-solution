#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string word;
        cin >> word;
        int maxi = 0;
        if (word[0] == '0')
        {
            int i = 0;
            while (word[i] != '1' && i < n)
            {
                maxi = maxi + 1;
                i = i + 1;
            }
            int j = n - 1;
            while (word[j] != '1' && j != i - 1)
            {
                maxi = maxi + 1;
                j = j - 1;
            }
        }

        int mymaxi = 0;
        int inc = 0;
        int i = 0;

        while (i < n)
        {
            if (word[i] == '0')
            {
                inc++;
            }
            else
            {
                if (mymaxi < inc)
                {
                    mymaxi = inc;
                }
                inc = 0;
            }
            i = i + 1;
        }

        if (mymaxi < inc)
        {
            mymaxi = inc;
        }
        maxi = max(mymaxi, maxi);
        cout << maxi << endl;
    }

    return 0;
}