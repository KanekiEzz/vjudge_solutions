#include <iostream>
using namespace std;

int main() {
    int ac;
    cin >> ac;

    while (ac--) {
        long long a, b;
        cin >> a >> b;

        if (a > b) cout << ">" << endl;
        else if (a < b) cout << "<" << endl;
        else cout << "=" << endl;
    }

}