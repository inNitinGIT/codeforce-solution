#include<bits/stdc++.h>
using namespace std;
using ll = long long;


void solve(){
    int n;
    cin>>n;
    int arr[n]{0};
    for(int i =0;i<n;i++)cin>>arr[i];

    if(n&1) { // odd
        cout<<"4"<<endl;
        cout<<1<<" "<<n-1<<endl;
        cout<<1<<" "<<n-1<<endl;
        cout<<n-1<<" "<<n<<endl;
        cout<<n-1<<" "<<n<<endl;

    }
    else{ // even 
        cout << "2"<<endl;
        cout<<1<<" "<<n<<endl;
        cout<<1<<" "<<n<<endl;
    }
}

int main(){



    int t = 0;
    cin >> t;
    while (t--)
    {
        solve();
    }



    return 0;
}