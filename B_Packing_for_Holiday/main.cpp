#include <iostream>

using namespace std;


int main ()
{
	int ac, n = 1;
	cin >> ac;

	while (ac--) {
		long long r ,l , p;

		cin >> r >> l >> p;

		if (r <= 20 && l <= 20 && p <= 20) cout << "Case " << n << ": good" << endl;
		else cout << "Case " << n << ": bad" << endl;
		++n;
	}
}