#include <bits/stdc++.h>
using namespace std;

int main()
{

  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
     long long a[n];
     long long ans = 0;
     long long maxi = -1;
     long long sum=0;
     for (int i = 0; i < n; i++)
        {
            cin>>a[i];
            if(maxi<a[i]){
                maxi=a[i];
            }
            sum+=a[i];
            if(sum-maxi ==maxi){
                ans=ans+1;
            }
        }
        cout << ans << endl;
    }
    return 0;
}