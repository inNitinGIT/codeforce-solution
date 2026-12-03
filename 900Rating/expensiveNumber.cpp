#include <bits/stdc++.h>
using namespace std;

#define fastio()                 \
    ios::sync_with_stdio(false); \
    cin.tie(NULL);               \
    cout.tie(NULL)
#define ll long long
void Nitinsolve()
{
    // Expensive number :

    string num;
    cin>>num;

    int last =0;
    int n = num.length();
    for(int i=n-1;i>=0;i--){
        if(num[i]!='0'){
            last =i;
            break;
        }
    }

    int i=0;
    int count =0;
    int ans = n-1;
    while(i!=last){
        if(num[i]=='0'){
            count=count+1;
            ans --;
        }
        i=i+1;
    }
    cout<<ans<<endl;
}

int main()
{
    fastio();
    int t = 1;
    cin >> t;

    while (t--)
    {
        Nitinsolve();
    }

    return 0;
}
