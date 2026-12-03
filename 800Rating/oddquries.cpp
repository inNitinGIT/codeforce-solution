#include <bits/stdc++.h>
using namespace std;


int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        int  n, q;
        cin >> n >> q;
        long long a[n];
        long long sum[n];
        sum[0]=0;
        for (int i=1;i<=n;i++)
        {
            cin >> a[i];
            sum[i]=sum[i-i]+a[i];
        }//
        while(q--){
         int  l, r, k;
        cin >> l >> r >> k;
        int sum2 = 0;
         sum2 = sum[n]-sum[r]+sum[l-1];
         if((sum2+(r-l+1)*k)%2!=0)
            cout<<"YES"<<endl;
         else
           cout<<"NO"<<endl; 

    }
    }

    return 0;
}