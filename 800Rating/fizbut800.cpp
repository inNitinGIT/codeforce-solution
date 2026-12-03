#include<bits/stdc++.h>
using namespace std;
void solve(){
    long long n;
    cin>>n;
    long long quot;
    quot = n/15;
   
    if(quot==0 &&(n%15>2)){
        cout<<3<<"\n";
        return ;
    }
    if(quot==0 &&(n%15)<3){
        cout<<n%15+1<<endl;
        return;
    }
    quot= (quot)*3;
    if(n%15<=2){
    quot = quot +n%15+1;
    }
    else if(n%15>2){
        quot =  quot +3;
    }
    long long fizbuz;
    fizbuz = quot;
    cout<< fizbuz <<"\n";
    
}
int main(){
    int t;
    cin>>t;
    while(t--){
    solve();
    }

    return 0;
}