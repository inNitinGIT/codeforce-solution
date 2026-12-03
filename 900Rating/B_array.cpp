#include <bits/stdc++.h>
using namespace std;

void Nitinsolves()
{

    
    int n;
    cout << "Enter value of  n ";
    cin >> n;

    vector<long long> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    // applying concepts here:
    ///  for i count 1 will find number of of element a[i]>a[j] also j>1
    ///  for i count 1 will find number of of element a[j]>a[i] also j>1

    int count1 = 0;
    int count2 = 0;

    for (int i = 0; i < n; i++)
    {
        count1 = 0;
        count2 = 0;
        for (int j = i + 1; j < n; j++)
        {
            if (v[i] > v[j])
            {
                count1 = count1 + 1;
            }
            else if (v[i] < v[j])
            {
                count2 = count2 + 1;
            }
        }
        if (count1 > count2)
            cout << count1 << " ";
        else
        {
            cout << count2 << " ";
        }
    }
    cout << endl;


}

int main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        Nitinsolves();
        // cout << "\n";
    }

    return 0;
}
