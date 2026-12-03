#include <bits/stdc++.h>
using namespace std;

 long long isgood(long long a[], int nsize,long long s)
{
    

    int maxi = INT_MIN;
    int pos = 0;
    for (int i = 0; i < nsize; i++)
    {
        if (maxi < a[i])
        {
            maxi = a[i];
            pos = i;
        }
    }
    if(s-maxi==maxi)
        return 1;
    else
        return 0;
}


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        long long a[n];
        //
        long long good = 0;
        long long sum =0;
        for (int i =0; i < n; i++)
        {
            cin >> a[i];
            sum=sum+a[i];
            good = good + isgood(a, i+1, sum);
        }
        cout << good << endl;
    }
    
    return 0;
}