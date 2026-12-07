#include <iostream>;
using namespace std;

int main() {
  
    int n;
    cin >> n;

    long long prev, x, ans = 0;
    cin >> prev;

    for (int i = 1; i < n; i++) {
        cin >> x;
        if (x < prev) {
            ans += prev - x;
            x = prev;
        }
        prev = x;
    }

    cout << ans << '\n';
}