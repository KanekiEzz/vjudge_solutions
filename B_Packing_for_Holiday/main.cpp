#include <iostream>

using namespace std;


int main ()
{
	int ac, n;
	cin >> ac;

	while (ac--) {
		long long r ,l , p;

		cin >> r >> l >> p;

		if (r <= 20 && l <= 20 && p <= 20) cout << "Case: " << n << " good";
		else cout << "Case :" << n << " bad";
		++n;
	}
}