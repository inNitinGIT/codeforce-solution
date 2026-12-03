#include <bits/stdc++.h>
using namespace std;

int main()
{

    int arr[10]{0};
    int k;
    int siz = 10;
    cout << "Enter constant distance : ";
    cin >> k;
    cout << "Enter the element of array : ";
    for (int i = 0; i < 10; i++)
    {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];
    }

    // sliding window problem with constant window size
    int start = 0;
    int end = 0;
    int sum = 0;
    int maxi = INT_MIN;
    while (end <= siz - 1)
    {
        // This is for acheiveing constant window length sum
        sum = sum + arr[end];
        if (end - start + 1 < k)
        {
            end++;
        }
        else if (end - start + 1 == k)
        {
            maxi = max(maxi, sum);
            sum = sum - arr[start];
            start++;
            end++;
        }
    }

    cout << "maximum sum : " << endl;
    cout << maxi;

    return 0;
}