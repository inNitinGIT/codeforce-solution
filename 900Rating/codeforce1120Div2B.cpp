// // problem - B min matices

// #include <bits/stdc++.h>
// using namespace std;

// // Type aliases for speed
// using ll = long long;
// using vi = vector<int>;
// using vll = vector<ll>;
// using pii = pair<int, int>;

// // Useful macros
// #define all(x) (x).begin(), (x).end()
// #define pb push_back

// void solve() {
//     int n,k;
//     cin >> n>>k;
//     if (n==k||k==2*n-1){
//         if(n==k){
//             int k=n+1;
//              for(int i=1;i<=n;i++){
//                 for(int j=1;j<=n;j++){
//                     if(i==j){
//                        std:: cout <<i<<" ";
//                     }
//                     else{
//                       std::  cout<<k<<" ";
//                         k=k+1;
//                     }
                
//                 }
//                std:: cout<<endl;
//             }
//          // std::  cout<<endl;
//         }
//         else{
//             int k=1;
//             for(int i=1;i<=n;i++){
//                 for(int j=1;j<=n;j++){
//                    std:: cout<<k<<" ";
//                    k=k+1;
//                 }
//                std:: cout<<endl;
//             }
//           //std::  cout<<endl;
//         }

//     }
//     else{
//        std:: cout<<-1<<endl;

//     } 


    
// }

// int main() {
//     // Fast I/O
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t = 1;
//     cin >> t; // Comment this out if the problem only has 1 test case
//     while (t--) {
//         solve();
//     }
//     return 0;
// }


#include<bits/stdc++.h>
 
using namespace std;
 
void solve() {
    int n, k; 
    cin >> n >> k;
    int x = k-n+1;
    if(!(1 <= x && x <= n)) { cout << -1; return; }
    vector<vector<int>> ans(n, vector<int>(n));
    ans[0][0] = 1;
    int on = 2;
    for(int i = 1; i < x; i++) {
        ans[0][i] = on; on++;
        ans[i][0] = on; on++;
    }
    for(int i = x; i < n; i++) {
        ans[i][i] = on; on++;
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(!ans[i][j]) {
                ans[i][j] = on; on++;
            }
        }
    }

    for(int j = 0; j < n; j++) {
        if(j) cout << "\n";
        for(auto &i : ans[j]) cout << i << " ";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) {
        solve();
        if(t)   cout << "\n";
    }
}