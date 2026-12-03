#include <bits/stdc++.h>
using namespace std;

void nitincode()//
{
    int n,k;
    cin >> n >> k;
    int a[n];
    int fre[n + 1] = {0};
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
        fre[a[i]]++;
    }
    int c1 = 0;//
    int c2 = fre[k];//
    for (int i = 0; i<k; i++)
    {
        if (fre[i] == 0)
        {
            c1++;
        }//
    }
    cout << max(c1,c2) << "\n";
}
//
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        nitincode();
    }
    return 0;
}