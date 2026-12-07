#include <iostream>;
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long y, x;
        cin >> y >> x;

        long long n = max(x, y);

        if (n % 2 == 0)
            cout << (y == n ? n * n - x + 1 : (n - 1) * (n - 1) + y) << '\n';
        else
            cout << (x == n ? n * n - y + 1 : (n - 1) * (n - 1) + x) << '\n';
    }
}