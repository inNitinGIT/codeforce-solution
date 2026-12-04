#include<bits/stdc++.h>
using namespace std;

void solve(){
int a,b,kx,ky,qx,qy;
cin>>a>>b;
cin>>kx>>ky;
cin>>qx>>qy;

// manhattan Distance count variable
int manhattan_count=0;


//  will make 4 coordinates generations
// + + 
int a1 = kx+a;
int b1 = ky+b;


// - -
int a2 = kx-a;
int b2 = ky -b;

// + - 
int a3 = kx+a;
int b3 = ky-b;


// - +
int a4 = kx-a;
int b4 = ky+b;



// manhattan dMANHATTAN = a + b;
int dManhattan = a+b;

// will now check all position obtain above with queen positions

if(dManhattan==abs(qx-a1)+abs(qy-b1)){
    manhattan_count++;
    if(a1!=b1){
      if(abs(qx-b1)+abs(qy-a1)==abs(kx-b1)+abs(ky-a1)){
        manhattan_count++;
      }
    }
}
if(dManhattan==abs(qx-a2)+abs(qy-b2)){
    manhattan_count++;
        if(a2!=b2){
      if(abs(qx-b2)+abs(qy-a2)==abs(kx-b2)+abs(ky-a2)){
        manhattan_count++;
      }
    }
}
if(dManhattan==abs(qx-a3)+abs(qy-b3)){
    manhattan_count++;
        if(a3!=b3){
      if(abs(qx-b3)+abs(qy-a3)==abs(kx-b3)+abs(ky-a3)){
        manhattan_count++;
      }
    }
}
if(dManhattan==abs(qx-a4)+abs(qy-b4)){
    manhattan_count++;
        if(a4!=b4){
      if(abs(qx-b4)+abs(qy-a4)==abs(kx-b4)+abs(ky-a4)){
        manhattan_count++;
      }
    }
}


cout<<manhattan_count<<endl;

}


int main(){

    int t=0;
    cin>>t;
    while(t--){
        solve();
    }



    return 0;
}

