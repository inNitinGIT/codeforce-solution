#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){

ll a,b,n;
cin>>a>>b>>n;

ll arr[n]{0};

for(int i=0;i<n;i++){
    cin>>arr[i];
}

long long  maxBombTime=0;

// sort array 
//sort(arr,arr+n);  // why to sort this -> 

int k=0;
maxBombTime=maxBombTime+b-1;
b=1;
while(k<n){

    if(arr[k]+b >= a){
        b=a;
        maxBombTime=maxBombTime+b-1;
        b=1;
    }
    else{
        b=arr[k]+b;
        maxBombTime=maxBombTime+b-1;
        b=1;
    }


    maxBombTime=min(arr[k]+b,a);
    

k++;

}
maxBombTime=maxBombTime+1;
cout<< maxBombTime<<endl;


}



int main(){
int t=0;
cin>>t;

while(t-->0){
    solve();
}




    return 0;
}