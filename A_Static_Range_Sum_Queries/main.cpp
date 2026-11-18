#include <iostream>
#include <vector>

using namespace std;

/*
	*	inout
	*	8 4
	*	3 2 4 5 1 1 5 3
	*	2 4
	*	5 6
	*	1 8
	*	3 3
	*	output
	*	11
	*	2
	*	24
	*	4
*/

int main () {
	int n1, n2;
	cin >> n1 >> n2;

	vector<long long> prefix(n1 +1);

	for (int i = 1; i <= n1; i++) {
		int r;
		cin >> r;
		prefix[i] = prefix[i - 1] + r;
	}

	while (n2--) {
		int r1, r2;
		cin >> r1 >> r2;
		cout << prefix[r2] - prefix[r1-1] << endl;
		
	}
}