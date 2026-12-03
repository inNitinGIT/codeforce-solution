#include<bits/stdc++.h>
using namespace std;

int main() {
	vector<int> v = {5, 1, 98, 3, 93, 2};

	// Sort in descending order
	sort(v.begin(), v.end(), [] (const int& a, const int& b) {
		return a>b ;
	});

	for (int x : v)
		cout << x << " ";
	return 0;
}