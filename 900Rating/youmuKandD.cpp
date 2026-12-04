#include <bits/stdc++.h>
using namespace std;

int main(){ 
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        
        int ans = n;
        
        for(int i=n;i>=1;i--){
            int cnt = i-1;
            int sum = 0;
            int j = i;
            while(j >= 0 && sum < n){
                sum += j;
                j--;
            }
            
            if(sum >= n){
                cnt += i - j;
            }
            else{
                cnt += i + (n - sum);
            }
            ans = min(ans, cnt);
        }
        
        cout << ans << "\n";
    }

    return 0;
}